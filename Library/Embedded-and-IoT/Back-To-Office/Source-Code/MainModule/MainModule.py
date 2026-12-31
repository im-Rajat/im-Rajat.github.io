import AI_module
import heatmap
import Superimposition_module
import numpy.random as random
import playsound
from picamera import PiCamera


def capture_image():  # capture image from sony camera using openCV
    print("captures image from sony IMX219 camera")
    camera.capture('image.jpg')
    return "image.jpg"


def play_alarm():  # play the alarm on speaker
    playsound.playsound('fever_detected.mp3', True)
    return "Raise alarm"


if __name__ == '__main__':

    ai_module = AI_module.AI()  # initiating a AI class instance
    heatmap_module = heatmap.Heatmap()  # initiating a Heatmap class instance
    superimposition = Superimposition_module.Superimposition()  # initiating a Superimposition class instance
    camera = PiCamera()
    while 1:
        
        camera.start_preview()
        # Creating 2D (24x32) list of random values
        thermalArray = random.rand(24, 32)

        # Set the temperature of thermal index 83 (32*2 + 19)
        thermalArray[2][17] = 36
        isMaskPresent = False
        x_coordinate = 0
        y_coordinate = 0

        while 1:
            sony_image = capture_image()
            if ai_module.face_detection(sony_image):
                if ai_module.mask_detection(sony_image):
                    isMaskPresent = True
                    break
                else:
                    print(play_alarm())

        x_coordinate, y_coordinate = ai_module.forehead_coordinates('image.jpg')

        print(x_coordinate, y_coordinate)
        #thermalIndex = superimposition.getTemperature(sony_image,
        #                                              thermalArray,
        #                                              x_coordinate,
        #                                              y_coordinate)  # Superimposition module to
        # get thermal index of center of forehead
        thermalIndex = 81
        Temp = thermalArray[2][17]
        if Temp > 36:
            print(play_alarm())
        camera.stop_preview() 
        status_code = heatmap_module.heatmapDisplay(thermalIndex, thermalArray, 'image.jpg', isMaskPresent)  # get the
        # heatmap image of forehead
        break
