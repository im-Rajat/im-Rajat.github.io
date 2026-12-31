from cryptography.fernet import Fernet
import pyqrcode
import png
from pyqrcode import QRCode
import cv2


def generate_key():
    """
    Generates a key and save it into a file
    """
    key = Fernet.generate_key()
    with open("secret.key", "wb") as key_file:
        key_file.write(key)

def load_key():
    """
    Load the previously generated key
    """
    return open("secret.key", "rb").read()


def encrypt_message(message):
    """
    Encrypts a message
    """
    key = load_key()
    encoded_message = message.encode()
    f = Fernet(key)
    encrypted_message = f.encrypt(encoded_message)

    return encrypted_message


if __name__ == "__main__":
    # generate_key()
    # encrypt_message("3151415, Rajat Kumar, 8285444609")
    i = 1
    data = input("Enter Data for QR Code : ")
    encrypt_data = encrypt_message(data)
    print("Encryted Data :", encrypt_data)
    code = pyqrcode.create(encrypt_data)
    image_name = "qr" + str(i) + ".png"
    code.png(image_name, scale=5)
    image = cv2.imread(image_name)
    cv2.imshow("Image", image)
    cv2.waitKey(0)


# Reference : https://devqa.io/encrypt-decrypt-data-python/