a=input()
i=0
j=i+1
while (j<=len(a)-1):
    if int(a[i])+1==int(a[j]):
        temp=a[i+2:len(a):1]
        a=temp
    elif int(a[i])-1==int(a[j]):
        temp=a[i+2:len(a):1]
        a=temp
    elif tuple(a[i],a[j])==("z","a"):
        temp=a[i+2:len(a):1]
        a=temp
    i+=1
    j+=1
print(a)