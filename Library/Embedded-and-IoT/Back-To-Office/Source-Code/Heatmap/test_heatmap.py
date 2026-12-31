import unittest
import heatmap
import numpy.random as random 

class TestHeatmap(unittest.TestCase):

    def setUp(self):
        self.hm = heatmap.Heatmap()
        self.thermalArray = random.rand(24,32)

    def test_thermal_index(self):
        result = self.hm.heatmapDisplay(83, self.thermalArray, 'image.jpg', True)
        self.assertEqual(result, 0)

        self.assertRaises(ValueError, self.hm.heatmapDisplay, -1, self.thermalArray, 'image.jpg', True)
        self.assertRaises(ValueError, self.hm.heatmapDisplay, 768, self.thermalArray, 'image.jpg', True)

    def test_image_path(self):
        result = self.hm.heatmapDisplay(83, self.thermalArray, 'imagee.jpg', True)
        self.assertEqual(result, 1)

    def test_thermal_array(self):
        self.thermalArray = random.rand(2,3)
        result = self.hm.heatmapDisplay(83, self.thermalArray, 'image.jpg', True)
        self.assertEqual(result, 1)

    def test_mask_input(self):
        result = self.hm.heatmapDisplay(83, self.thermalArray, 'image.jpg', 4)
        self.assertEqual(result, 1)

        result = self.hm.heatmapDisplay(83, self.thermalArray, 'image.jpg', True)
        self.assertEqual(result, 0)

        result = self.hm.heatmapDisplay(83, self.thermalArray, 'image.jpg', False)
        self.assertEqual(result, 2)


if __name__ == '__main__':
    unittest.main()