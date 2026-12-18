class UndergroundSystem(object):

    def __init__(self):
        self.c = {}
        self.r = {}

    def checkIn(self, id, stationName, t):
        self.c[id] = (stationName, t)

    def checkOut(self, id, stationName, t):
        s, t1 = self.c.pop(id)
        k = (s, stationName)
        if k not in self.r:
            self.r[k] = [0, 0]
        self.r[k][0] += t - t1
        self.r[k][1] += 1

    def getAverageTime(self, startStation, endStation):
        tot, cnt = self.r[(startStation, endStation)]
        return float(tot) / cnt