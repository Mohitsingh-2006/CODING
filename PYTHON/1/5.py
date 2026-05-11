Marks = {
    "Mohit" :22,
    "Golu" :30,
    "Ayush" :53,
    0 : "Harry"
}

print(Marks.items())
print(Marks.keys()) 
print(Marks.values())
Marks.update({"Mohit":74,0:"shivam"})
print(Marks)
print(Marks["Mohit"])
print(Marks.get("Mohit"))