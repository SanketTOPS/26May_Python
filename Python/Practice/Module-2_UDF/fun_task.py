def getdata():
    stdata=[]
    n=int(input("Enter number of students:"))
    
    for i in range(n):
        stid=input("Enter an ID:")
        stnm=input("Enter a Name:")
        stsub=input("Enter a Subject:")
        
        x={'id':stid,'name':stnm,'sub':stsub} #dict
        stdata.append(x)
     
    n=1   
    for i in stdata:
        print(f"Student[{[n]}:]")
        print(i)
        print("----------------")
        n+=1
        
getdata()