a = input()
b = input()
result = "true"
for ch in a:
    if a.count(ch) > b.count(ch):
        result = "false"
        break
print(result)