import numpy.random as random 
import matplotlib.image as mpimg 
import matplotlib.pyplot as plt
import heatmap

# Creating 2D (24x32) list of random values
thermalArray = random.rand(24,32) 

# Set the termperature of thermal index 83 (32*2 + 19)
thermalArray[2][19] = 24

# Call heatmap module to plot thermal index 83
hm = heatmap.Heatmap()
final_img_arr = hm.heatmapDisplay(83, thermalArray, 'image.jpg', 'goog')

# Show Results
# plt.imshow(final_img_arr, interpolation='nearest')
# plt.show()
