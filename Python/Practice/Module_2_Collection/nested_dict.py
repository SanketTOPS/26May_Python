stdata={
    "id":[1,2,3,4,5],
    "name":["sanket","hitesh","nirav","gopal","darshan"],
    "city":["rajkot","baroda","surat","pune","mumbai"]
}

#print(stdata)
#print(stdata["id"])
"""print(stdata["id"][0])
print(stdata["name"][0])
print(stdata["city"][0])"""

for i,j in stdata.items():
    print(i,j[0])
    