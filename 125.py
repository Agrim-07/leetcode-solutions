a=input()
b=len(a)
c=0
i=0
j=b-1
a=a.lower()
while i<j:
    if a[i].isalnum():
        if a[j].isalnum():
            if not (a[i]==a[j]):
                print("not palindrome")
                c+=1
                break
        else:
            j-=1
            continue
    else:
        i+=1
if c==0:
    print("palindrome")