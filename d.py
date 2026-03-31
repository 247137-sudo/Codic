# Simple Student Database Project

students = []

# Add student
def add_student():
    name = input("Enter name: ")
    roll = input("Enter roll number: ")
    marks = input("Enter marks: ")
    
    student = {
        "Name": name,
        "Roll": roll,
        "Marks": marks
    }
    
    students.append(student)
    print("Student added successfully!\n")

# View all students
def view_students():
    if len(students) == 0:
        print("No student record found\n")
    else:
        print("\nStudent List:")
        for s in students:
            print(s)
        print()

# Search student
def search_student():
    roll = input("Enter roll number to search: ")
    found = False
    
    for s in students:
        if s["Roll"] == roll:
            print("Student found:", s, "\n")
            found = True
            break
    
    if not found:
        print("Student not found\n")

# Delete student
def delete_student():
    roll = input("Enter roll number to delete: ")
    
    for s in students:
        if s["Roll"] == roll:
            students.remove(s)
            print("Student deleted successfully\n")
            return
    
    print("Student not found\n")

# Main menu
while True:
    print("1. Add Student")
    print("2. View Students")
    print("3. Search Student")
    print("4. Delete Student")
    print("5. Exit")
    
    choice = input("Enter your choice: ")
    
    if choice == '1':
        add_student()
    elif choice == '2':
        view_students()
    elif choice == '3':
        search_student()
    elif choice == '4':
        delete_student()
    elif choice == '5':
        print("Exiting program...")
        break
    else:
        print("Invalid choice\n")