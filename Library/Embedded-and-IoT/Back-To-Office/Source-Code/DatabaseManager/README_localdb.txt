Creating mysql database on USB memory stick:

 1) Installing MySQL database
	- sudo apt update
	- sudo apt install mariadb-server
	- sudo mysql_secure_installation

 2) Mounting pendrive
	- sudo lsblk
	- sudo mkdir /media/pendrive
	- sudo mount /dev/sda1 /media/pendrive

 3) Moving MySQL database // do not use FAT32 file system
	- sudo /etc/init.d/mysql stop
	- sudo mkdir /path/to/new/datadir
	- sudo cp -R /var/lib/mysql/* /path/to/new/datadir
	- sudo nano /etc/mysql/mariadb.conf.d/50-server.cnf
		-> datadir = /path/to/new/datadir 		<--- change this
	- sudo chown -R mysql:mysql /path/to/new/datadir
	- sudo /etc/init.d/mysql start

 4) Installing python connector
	- pip install mysql-connector-python

 5) Creating mysql user account
	- CREATE USER 'btouser'@'localhost' IDENTIFIED BY 'password';
	- GRANT ALL PRIVILEGES ON bto.* TO 'btouser'@'localhost';

--------------------------------------------------------------------------------------------------

Table Schema:

create table btotable(
    ID int primary key auto_increment,
    mask bool,
    temperature float,
    image_name varchar(12),
    created_on datetime not null default now()
);
