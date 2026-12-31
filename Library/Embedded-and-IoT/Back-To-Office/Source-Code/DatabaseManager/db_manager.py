import boto3
import datetime
import pymysql
import mysql.connector
from botocore.exceptions import NoCredentialsError

AWS_MYSQL_ENDPOINT_ADDRESS = 'bto-poc.cdwuzpj8deaa.us-east-2.rds.amazonaws.com'
AWS_MYSQL_USER = 'admin'
PASSWORD = '<YOUR_PASSWORD>'
BUCKET_NAME = 'btobucket'
AWS_MYSQL_DATABASE = 'BTO_POC'
LOCAL_MYSQL_USER = 'btouser'
LOCAL_MYSQL_DATABASE = 'bto'

class DbManager:
    def __init__(self):
        # AWS MySQL database connection
        self.aws_db = pymysql.connect(AWS_MYSQL_ENDPOINT_ADDRESS, AWS_MYSQL_USER, PASSWORD, AWS_MYSQL_DATABASE)

        # AWS S3 bucket session establishment
        self.s3_resource = boto3.resource('s3')
        # self.session = boto3.session.Session()

        self.localdb = mysql.connector.connect(
            host = 'localhost',
            user = LOCAL_MYSQL_USER,
            password = "<YOUR_PASSWORD>",
            database = LOCAL_MYSQL_DATABASE
        )

    def transaction(self, timestamp, temperature, mask, file_name):

        if not(isinstance(temperature, float) or isinstance(temperature, int)):
            print('Invalid Temperature')
            return 1

        if not(isinstance(mask, int)) or isinstance(mask, bool):
            print('Invalid mask input')
            return 1

        if not(isinstance(file_name, str)):
            print('Invalid file name')
            return 1

        # Uploading images to S3 bucket
        try:
            self.s3_resource.Object(BUCKET_NAME, file_name).upload_file(Filename=file_name)
            print('Upload Successful')
        except FileNotFoundError:
            print('The file was not found')
            return 1
        except NoCredentialsError:
            print('AWS credentials not available')
            return 1

        # Inserting data in AWS DB
        aws_cursor = self.aws_db.cursor()
        sql_command = '''
            insert into btotable(mask, temperature, image_name, created_on)
            values('%s', '%s', '%s', '%s')''' % (mask, temperature, file_name, timestamp)
        aws_cursor.execute(sql_command)
        self.aws_db.commit()

        # Inserting data in local DB
        local_cursor = self.localdb.cursor()
        local_cursor.execute(sql_command)
        self.localdb.commit()
        local_cursor.close()

        # current_region = self.session.region_name
        # print("Region is: " + current_region)

        return 0


# aws = DbManager()
# timestamp = datetime.datetime.now()

# aws.transaction(timestamp, 32, True, 'samplefile2')
