num = int(input("inserisci numero: "))
test = int(input("inserisci pivot: "))

sumleft = 0
copy = test
while(copy > 0):
    sumleft += copy
    copy -= 1

sumright = 0
copy = num
while(copy > test):
    sumright += copy
    copy -= 1
print(f"left': {sumleft}")
print(f"right: {sumright}")