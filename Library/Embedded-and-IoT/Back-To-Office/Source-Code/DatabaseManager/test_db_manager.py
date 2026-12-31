import unittest
import datetime
import os
import db_manager

class TestDbManager(unittest.TestCase):

    def setUp(self):
        self.manager = db_manager.DbManager()
        self.timestamp = datetime.datetime.now()

        if not os.path.exists('samplefile'):
            os.mknod('samplefile')

    def test_inputs(self):
        result = self.manager.transaction(self.timestamp, 23, 0, 'samplefile')
        self.assertEqual(result, 0)

        result = self.manager.transaction(self.timestamp, 'two', 0, 'samplefile')
        self.assertEqual(result, 1)

        result = self.manager.transaction(self.timestamp, 23, 2.2, 'samplefile')
        self.assertEqual(result, 1)

        result = self.manager.transaction(self.timestamp, 23, True, 'samplefile')
        self.assertEqual(result, 1)

        result = self.manager.transaction(self.timestamp, 23, 1, 'samplefile')
        self.assertEqual(result, 0)

if __name__ == '__main__':
    unittest.main()
