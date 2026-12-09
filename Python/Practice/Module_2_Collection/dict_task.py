stdata=[]
n=int(input("Enter number of students:"))

for i in range(n):
    sid=int(input("Enter ID:"))
    snm=input("Enter Name:")
    ssub=input("Enter Subject:")
    
    st={"id":sid,"name":snm,"sub":ssub}
    stdata.append(st)
    
#print(stdata)
for i in stdata:
    print(i)