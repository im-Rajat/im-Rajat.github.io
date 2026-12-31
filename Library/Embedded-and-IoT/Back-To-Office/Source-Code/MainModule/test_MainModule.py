import unittest
import MainModule
from MainModule import AI_module
from MainModule import Superimposition_module
from MainModule import heatmap


class TestMainModule(unittest.TestCase):

    def test_checkInstance(self):
        ai_module = AI_module.AI()
        superimposition = Superimposition_module.Superimposition()
        heatmap = heatmap.Heatmap()
        self.assertIsInstance(ai_module, AI_module.AI)
        self.assertIsInstance(superimposition, Superimposition_module.Superimposition)
        self.assertIsInstance(heatmap, heatmap.Heatmap)

    def test_captureImage(self):
        self.assertIsNotNone(MainModule.capture_image())

    def test_playAlarm(self):
        self.assertIsNotNone(MainModule.play_alarm())


if __name__ == '__main__':
    unittest.main()
