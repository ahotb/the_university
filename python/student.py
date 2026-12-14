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


def calculate_average_grade(name) -> float | None:
    if name not in student_records:
        print(f"Student '{name}' not found.")
        return None
    else:
        grades = student_records[name]["grades"]
        if not grades:
            return 0

        return float(sum(grades) / len(grades))


def list_students_by_course(course):
    enrolled_students = []
    for key, value in student_records.items():
        if course in value["courses"]:
            enrolled_students.append(key)
    return enrolled_students


add_student("Alice", 20, ["Math", "Physics"])
add_student("Bob", 22, ["Math", "Biology"])
add_student("Diana", 23, ["Chemistry", "Physics"])
print(list_students_by_course("Math"))  # Should return ["Alice", "Bob"]
print(list_students_by_course("Physics"))  # Should return ["Alice", "Diana"]
print(list_students_by_course("Biology"))  # Should return ["Bob"]
print(list_students_by_course("History"))  # Should return an empty list
