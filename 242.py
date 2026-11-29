a=input()
b=input()
dict1 = {}
for i in range(26):
    x=chr[97+i]
    dict1[chr(97 + i)] = a.count(x)
dict2 = {}
for i in range(26):
    x=chr[97+i]
    dict2[chr(97 + i)] = b.count(x)
if a==b:
    print("true")
else:
    print("false")