a=input()
b=input()
c=0
for i in a:
    if i in b:
        c+=1
if c==len(a):
    print("true")
else:
    print("false")