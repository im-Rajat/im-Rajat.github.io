import cv2
from tensorflow.keras.preprocessing.image import img_to_array
from tensorflow.keras.models import load_model
from tensorflow.keras.applications.mobilenet_v2 import preprocess_input
import numpy as np


class AI:

    def face_detection(self, image_path):

        # load the required trained XML front face classifier
        face_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')

        # Read the input image
        img = cv2.imread(image_path)

        try:
            # convert to gray scale
            gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
        except:
            print("File not Found")
            return

        # Detects faces of different sizes in the input image
        faces = face_cascade.detectMultiScale(gray, 1.3, 5)

        for (x, y, w, h) in faces:
            # print(x, y, w, h)
            # To draw a rectangle in a face
            cv2.rectangle(img, (x, y), (x + w, y + h), (255, 255, 0), 2)

        # Save the image
        cv2.imwrite('output.jpg', img)

        # Display an image in a window
        # cv2.imshow('img', img)

        # Wait for closing the window
        # cv2.waitKey()

        # Return True if face detected else false
        if len(faces) == 0:
            return False
        else:
            return True

    def mask_detection(self, image_path):

        # load the required trained XML front face classifier
        faceCascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')

        # load the trained mask detection model
        model = load_model("mask_detector.model")
        # model = load_model("mask_detector2.model")

        # Read the input image
        frame = cv2.imread(image_path)

        # convert to gray scale
        gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)

        # Detects faces of different sizes in the input image
        faces = faceCascade.detectMultiScale(gray,
                                             scaleFactor=1.1,
                                             minNeighbors=5,
                                             minSize=(60, 60),
                                             flags=cv2.CASCADE_SCALE_IMAGE)

        # The faces_list contains all the faces that are detected by the faceCascade model
        faces_list = []

        # preds list is used to store the predictions made by the mask detector model.
        preds = []

        for (x, y, w, h) in faces:
            # to get a frame of the face
            face_frame = frame[y:y + h, x:x + w]
            # the model is trained on RGB images so we convert the image into RGB
            face_frame = cv2.cvtColor(face_frame, cv2.COLOR_BGR2RGB)
            # load the input image (224x224) and preprocess it
            face_frame = cv2.resize(face_frame, (224, 224))
            face_frame = img_to_array(face_frame)
            face_frame = np.expand_dims(face_frame, axis=0)
            face_frame = preprocess_input(face_frame)
            faces_list.append(face_frame)
            if len(faces_list) > 0:
                preds = model.predict(faces_list)
            for pred in preds:
                # mask contain probabily of wearing a mask and vice versa
                (mask, withoutMask) = pred

            # draw a rectangle over the face and put a label according to the predictions.
            label = "Mask" if mask > withoutMask else "No Mask"
            color = (0, 255, 0) if label == "Mask" else (0, 0, 255)
            label = "{}: {:.2f}%".format(label, max(mask, withoutMask) * 100)
            cv2.putText(frame, label, (x, y - 10),
                        cv2.FONT_HERSHEY_SIMPLEX, 0.45, color, 2)

            cv2.rectangle(frame, (x, y), (x + w, y + h), color, 2)

        # Save the image
        cv2.imwrite('output.jpg', frame)
        # Display the resulting frame
        # cv2.imshow('Video', frame)

        # Wait for closing the window
        # cv2.waitKey()
        if mask > withoutMask:
            return True
        else:
            return False

    def forehead_coordinates(self, image_path):

        # load the required trained XML front face classifier
        face_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')

        # Read the input image
        img = cv2.imread(image_path)

        try:
            # convert to gray scale
            gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)

        except:
            return "File", "not Found"

        # Detects faces of different sizes in the input image
        faces = face_cascade.detectMultiScale(gray, 1.3, 5)

        temp = False
        for (x, y, w, h) in faces:
            # To draw a rectangle in a face
            cv2.rectangle(img, (x, y), (x + w, y + h), (255, 255, 0), 2)

            # To draw a dot on centre of forehead
            w2 = int(w / 2)
            h2 = int(h / 3)
            h2 = int(h2 / 2)
            cv2.rectangle(img, (x + w2, y + h2), (x + w2, y + h2), (255, 0, 255), 15)

            temp = True
        # Save the image
        cv2.imwrite('output.jpg', img)

        # Display an image in a window
        # cv2.imshow('img', img)

        # Wait for closing the window
        # cv2.waitKey()

        # return coordinates of center of forehead
        if temp:
            return int(x + w2), int(y + h2)
        else:
            return "Face", "not Detected"
