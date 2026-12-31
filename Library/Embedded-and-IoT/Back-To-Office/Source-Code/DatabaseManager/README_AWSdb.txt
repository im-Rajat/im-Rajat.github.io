1) Create a S3 bucket named 'btobucket'.
	-> Create policy so that we can connect from outside AWS.
	-> Enable Programmatic Access.
	-> Generate AWS Access ID and Secret Access Key.

2) Create MySQL RDS instance.
	-> Create user  and password

3) Installing Amazon CLI for cloud connectivity
	- sudo pip install awscli --upgrade --user
	- export PATH=/home/pi/.local/bin:$PATH
	- aws --version 

4) Configuring AWS CLI
	- aws configure
	-> Enter Access Key ID and Secret Access Key along with reigion name
	- ls ~/.aws/  		<--- contains configuration and credentials

5) Installing MySql connector and boto3
	- pip install pymysql
	- pip install boto3

6) Connect to AWS MySQL instance with MySQL workbench
	-> Enter user and password for the database connection
	-> Create a table using below mentioned command

--------------------------------------------------------------------------------------------------

Table Schema:

create table btotable(
    ID int primary key auto_increment,
    mask bool,
    temperature float,
    image_name varchar(12),
    created_on datetime not null default now()
);

