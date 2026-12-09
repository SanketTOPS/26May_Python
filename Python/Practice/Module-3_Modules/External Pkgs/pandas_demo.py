import pandas

stdata={
    'id':[1,2,3,4,5],
    'name':['sanket','hitesh','gopal','darshan','ashok'],
    'city':['rajkot','baroda','jamnagar','diu','surat']
}
#print(stdata)
"""pd=pandas.DataFrame(stdata)
print(pd)"""

# ------------------------- #
pd=pandas.read_excel('data.xlsx')
print(pd.to_string())