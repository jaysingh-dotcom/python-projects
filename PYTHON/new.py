import os

file_path = 'student.xlsx'
print(os.path.abspath(file_path))  # This will print the full path where Python is looking for the file

# Check if the file exists
if os.path.exists(file_path):
    print("File found!")
else:
    print("File not found!")