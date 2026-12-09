x=10
print("X:",x)

def getVal():
    global x
    x+=20
    print("X:",x)

getVal()