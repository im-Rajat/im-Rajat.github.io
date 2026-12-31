import cv2
import numpy as np
import pyzbar.pyzbar as pyzbar
from cryptography.fernet import Fernet

def decrypt_message(encrypted_message):
    """
    Decrypts an encrypted message
    """
    key = load_key()
    f = Fernet(key)
    decrypted_message = f.decrypt(encrypted_message)

    return decrypted_message.decode()

def load_key():
    """
    Load the previously generated key
    """
    return open("secret.key", "rb").read()


if __name__ == "__main__":
    i = 1
    image = "qr" + str(i) + ".png"
    image = cv2.imread(image)
    font = cv2.FONT_HERSHEY_PLAIN
    decodedObjects = pyzbar.decode(image)
    for obj in decodedObjects:
        # print("Type:", obj.type)
        decrypt_data = decrypt_message(obj.data)
        print("Data: ", decrypt_data, "\n")
        cv2.putText(image, str(decrypt_data), (0, 15), font, 1, (255, 0, 0), 1)
        cv2.imshow("Image", image)
        cv2.waitKey(0)


# Reference : https://devqa.io/encrypt-decrypt-data-python/