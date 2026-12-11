file=open("stdata.txt","a")

n=int(input("Enter number of students:"))

for i in range(n):
    id=input("Enter ID:")
    nm=input("Enter Name:")
    ct=input("Enter City:")
    
    file.write(f"ID:{id}\nName:{nm}\nCity:{ct}")
    file.write("\n---------------\n")