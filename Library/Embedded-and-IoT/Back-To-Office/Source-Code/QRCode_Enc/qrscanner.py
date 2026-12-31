import cv2
import numpy as np
import pyzbar.pyzbar as pyzbar
import pymysql

# AWS_MYSQL_ENDPOINT_ADDRESS = 'bto-poc.cdwuzpj8deaa.us-east-2.rds.amazonaws.com'
# AWS_MYSQL_USER = 'admin'
# PASSWORD = '<YOUR_PASSWORD>'
# AWS_MYSQL_DATABASE = 'BTO_POC'
#
# aws_db = pymysql.connect(AWS_MYSQL_ENDPOINT_ADDRESS, AWS_MYSQL_USER, PASSWORD, AWS_MYSQL_DATABASE)
# aws_cursor = aws_db.cursor()

cap = cv2.VideoCapture(0, cv2.CAP_DSHOW)
flag = False

def qr_scan():
    global flag
    while True:
        _, frame = cap.read()

        decodedObjects = pyzbar.decode(frame)
        for obj in decodedObjects:
            print("Data:", obj.data)
            emp_id, emp_name = obj.data.decode("utf-8").split(',')
            flag = True 
            # cv2.putText(frame, str(obj.data), (50, 50), font, 2,
            #             (255, 0, 0), 3)

        cv2.imshow("Frame", frame)

        key = cv2.waitKey(1)
        if key == 27 or flag:
            cap.release()
            break

    sql_command = '''
            select count(*) from emptable
            where emp_id = %s and emp_name = '%s';''' % (emp_id, emp_name)
    aws_cursor.execute(sql_command)
    row = aws_cursor.fetchone()

    if row[0] == 1:
        print('Valid Employee')
        return emp_id
    else:
        print('Not an Employee')
        return 0

qr_scan()