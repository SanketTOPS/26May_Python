myset={'a','b','c','d','e','a'}
#print(myset)
#print(len(myset))

"""for i in myset:
    print(i)"""

"""if 'B' in myset:
    print("Yes...")
else:
    print("Noo")"""
    
# ---------------- #
#print(myset)
#myset.add('f')
#myset.update(['g','h','i'])
#myset.remove('c')
#myset.pop()
#myset.clear()
#del myset
# --------------- #

print(myset)
newset={'p','q','r','s','t','a','c'}
print(newset)

#x=myset.union(newset)
x=myset.intersection(newset)
print(x)