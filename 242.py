a=input()
b=input()
c=len(a)
d=len(b)
e=0
if c==d:
    for i in range(c):
        for j in range(d):
            if i==j:
                e+=1
                continue
if e==c:
    print("true")
else:
    print("false")