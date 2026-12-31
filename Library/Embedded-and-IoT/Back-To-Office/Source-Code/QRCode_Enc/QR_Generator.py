# Import QRCode from pyqrcode

import pyqrcode 
import png 
from pyqrcode import QRCode 

total = int(input("How many QR Code to Generate : "))
n = 1
while n <= total:
    data = input("Enter Data for QR Code : ")
    code = pyqrcode.create(data)
    image_name = "qr" + str(n) + ".png"
    code.png(image_name, scale = 10)
    n = n + 1