import time

import matplotlib.image as mpimg
import matplotlib.pyplot as plt
import numpy as np
import pylab as pl
import seaborn as sns

import colormap as cm


class Heatmap:

    def heatmapDisplay(self, thermalIndex, thermalArray, sony_image_path, is_mask):

        status_code = 0
        if not (isinstance(is_mask, bool)):
            print('Invalid Face Mask Input')
            return 1

        if not (isinstance(thermalIndex, int)) or thermalIndex < 0 or thermalIndex > 767:
            raise ValueError('Invalid Thermal Index')
            return 1

        if np.shape(thermalArray) != (24, 32):
            print('Invalid Temperature Array')
            return 1

        # Find the location of forehead in 24x32 array in terms of row and columns
        row = int(thermalIndex / 32)
        column = int(thermalIndex % 32)
        temperature = thermalArray[row][column]

        # Mask is used to display only specific cells in the heatmap
        mask = np.empty([24, 32])
        mask.fill(True)  # data will not be shown in the cell where mask array item value is True
        mask[row][column] = False

        # Convert image in to array
        try:
            sony_image = mpimg.imread(sony_image_path)  # as array
        except OSError as e:
            print('File Not found: ' + e.filename)
            return 1

        sns.set()  # set default theme for better representation

        mask_status = "OFF"
        if is_mask:
            mask_status = "ON"
        else:
            mask_status = "OFF"
            status_code = 2

        degree = u"\u2103"
        if is_mask and temperature <= 36:
            pl.text(2.5, -2, 'Pass', ha='center', va='center', fontdict=cm.font_white,
                    bbox=dict(facecolor='green', alpha=0.8))
            pl.text(20, -3, 'Mask: {}'.format(mask_status), ha='center', va='center', fontdict=cm.font_pass)
            pl.text(20, -1.2, 'Temperature: {} {}'.format(temperature, degree), ha='center', va='center',
                    fontdict=cm.font_pass)
        else:
            pl.text(2, -2, 'Fail', ha='center', va='center', fontdict=cm.font_white,
                    bbox=dict(facecolor='red', alpha=0.8))
            pl.text(20, -3, 'Mask: {}'.format(mask_status), ha='center', va='center', fontdict=cm.font_fail)
            pl.text(20, -1.2, 'Temperature: {} {}'.format(temperature, degree), ha='center', va='center',
                    fontdict=cm.font_fail)

        hmap = sns.heatmap(
            thermalArray,
            cmap=cm.thermal_cm,  # using thermal_cm color palette
            mask=mask,  # to mask the cells based on 'mask' array
            vmin=20,
            vmax=37,
            alpha=0.8,  # to set transparency
            zorder=2)

        hmap.imshow(
            sony_image,
            aspect='equal',  # hmax.get_aspect() for unsquared pixel
            extent=hmap.get_xlim() + hmap.get_ylim(),
            zorder=1)  # put the image under the heatmap

        # Storing image
        t = time.localtime()
        timestamp = time.strftime('%b-%d_%H-%M-%S', t)
        BACKUP_NAME = ("image-" + timestamp)
        output = (BACKUP_NAME+".jpg")
        plt.savefig(output, dpi=400)
        # image_array = mpimg.imread('test.jpg')

        # Show image
        #plt.show()

        return status_code
