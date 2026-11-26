stdata={'id':1,
        'name':'sanket',
        'city':'rajkot'}

"""print(stdata)
print(stdata['city'])
print(stdata.get('name'))
print(stdata.keys())
print(stdata.values())
print(len(stdata))"""

# --------------------- #
#print(stdata)
#stdata['id']=2
#stdata['sub']='python'
#stdata.pop('city')
#stdata.clear()
#del stdata
#print(stdata)

# --------------------- #

print(stdata)

"""for i in stdata:
    print(i)"""

"""for i in stdata.values():
    print(i)"""
    
"""for i in stdata.items():
    print(i)"""
    
"""for i,j in stdata.items():
    #print(i,j)
    print(f"Key={i} and Value={j}")"""
    
"""if 'name' in stdata:
    print("Yes...")
else:
    print("Nooo")"""
    
if 'sanket' in stdata.values():
    print("Yes...")
else:
    print("Nooo")