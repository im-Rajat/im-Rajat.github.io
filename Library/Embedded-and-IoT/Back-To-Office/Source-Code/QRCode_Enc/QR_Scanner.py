import cv2
import numpy as np
import pyzbar.pyzbar as pyzbar


# """ # QR Code Scanner from Image

# image = cv2.imread("qr1.png")
font = cv2.FONT_HERSHEY_PLAIN

for i in range(1, 4):
    image = "qr" + str(i) + ".png"
    image = cv2.imread(image)

    decodedObjects = pyzbar.decode(image)
    for obj in decodedObjects:
        # print("Type:", obj.type)
        print("Data: ", obj.data, "\n")
        cv2.putText(image, str(obj.data), (0, 15), font, 1,
                    (255, 0, 0), 1)

    cv2.imshow("Image", image)
    cv2.waitKey(0)


""" # QR Code Scanner from Webcam

cap = cv2.VideoCapture(0)
font = cv2.FONT_HERSHEY_PLAIN

while True:
    _, frame = cap.read()

    decodedObjects = pyzbar.decode(frame)
    for obj in decodedObjects:
        print("Data : ", obj.data)
        cv2.putText(frame, str(obj.data), (50, 50), font, 2,
                    (255, 0, 0), 3)

    cv2.imshow("Frame", frame)


    key = cv2.waitKey(1)
    if key == 27:
        break

# """