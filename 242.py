a = input()
b = input()
dict1 = {}
for i in range(26):
    x = chr(97 + i)
    dict1[x] = a.count(x)
dict2 = {}
for i in range(26):
    x = chr(97 + i)
    dict2[x] = b.count(x)
if dict1 == dict2:
    print("true")
else:
    print("false")