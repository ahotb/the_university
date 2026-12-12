student_records = {}


def add_student(name, age, courses):
    if name in student_records:
        print(f"Student '{name}' already exists.")
    else:
        student_records[name] = {"age": age,
                                 "grades": set(), "courses": set(courses)}
        print(f"Student '{name}' added successfully.")


def add_grade(name, grade):
    if name in student_records:
        student_records[name].setdefault("grades", set()).add(grade)
        print(f"Grade {grade} added for student '{name}'.")
    else:
        print(f"Student '{name}' not found.")


def is_enrolled(name, courses) -> str:
    if name not in student_records:
        print(f"Student '{name}' not found.")
        return False
    else:
        if courses in student_records[name]["courses"]:
            return True
        return False


add_student("Alice", 20, ["Math", "Physics"])
add_student("Bob", 22, ["Biology", "Chemistry"])
add_grade("Alice", 90)
add_grade("Alice", 85)
add_grade("Bob", 75)
add_grade("Charlie", 80)  # Non-existent student
print(is_enrolled("Alice", "Math"))  # Should return True
print(is_enrolled("Alice", "Biology"))  # Should return False
print(is_enrolled("Bob", "Biology"))  # Should return True
# Non-existent student, should print message and return False
print(is_enrolled("Charlie", "Math"))
