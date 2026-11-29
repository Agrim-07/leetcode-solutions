a=input()
b=input()
dict1 = {}
for i in range(26):
    dict1[chr(97 + i)] = a.count(chr[97+i])
dict2 = {}
for i in range(26):
    dict2[chr(97 + i)] = b.count(chr[97+i])
if a==b:
    print("true")
else:
    print("false")