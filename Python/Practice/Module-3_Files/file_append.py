file=open('hello.txt','a')

id=input("Enter an ID:")
nm=input("Enter a Name:")
ct=input("Enter a City:")

file.write(f"ID:{id}\nName:{nm}\nCity:{ct}")

