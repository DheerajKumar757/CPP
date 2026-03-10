#include<iostream>

class Admin {
public:
    Admin(const std::string& name) : name_(name) {
        std::cout << "Admin " << name_ << " created." << std::endl;
    }
    ~Admin() {
        std::cout << "Admin " << name_ << " destroyed." << std::endl;
    }
    void manage() {
        std::cout << "Admin " << name_ << " is managing." << std::endl;
    }
private:
    std::string name_;
};

class Teacher {
public:
    Teacher(const std::string& name) : name_(name) {
        std::cout << "Teacher " << name_ << " created." << std::endl;
    }
    ~Teacher() {
        std::cout << "Teacher " << name_ << " destroyed." << std::endl;
    }
    void teach() {
        std::cout << "Teacher " << name_ << " is teaching." << std::endl;
    }
private:    
    std::string name_;
};

class Student {
public:
    Student(const std::string& name) : name_(name) {
        std::cout << "Student " << name_ << " created." << std::endl;
    }
    ~Student() {
        std::cout << "Student " << name_ << " destroyed." << std::endl;
    }
    void study() {
        std::cout << "Student " << name_ << " is studying." << std::endl;
    }
private:
    std::string name_;
};

class School {
public:
    School(const std::string& name) : name_(name) {
        std::cout << "School " << name_ << " created." << std::endl;
    }
    ~School() {
        std::cout << "School " << name_ << " destroyed." << std::endl;
    }
private:
    std::string name_;
    Admin admin = Admin("Alice");
    Teacher teacher = Teacher("Bob");
    Student student = Student("Charlie");
};

int main() {
    School school("Greenwood High");
    return 0;
}