/* 
Members Name:
Ahmir Khan (23I-4148)
Shamoon Jan Aurakzai (22I-0724) 	*/
							
							
#include<iostream>
#include<string>
using namespace std;

const int SIZE = 50;

// Employee Class
class Employee {
public:
    int emp_id;
    string name;
    bool available;
    int shifts;

    Employee(int id, string n, bool a) {
        emp_id = id;
        name = n;
        available = a;
        shifts = 0;
    }

    void display() {
        cout << "ID: " << emp_id<< ", Name: " << name<< ", Shifts: " << shifts<< ", Available: " << (available ? "Yes" : "No")<< endl;
    }
};

// Employee Array
Employee* employees[SIZE];
int employee_count = 0;

// Min Heap
Employee* heap[SIZE];
int heap_size = 0;

// Swap
void heap_swap(int i, int j) {
    Employee* temp = heap[i];
    heap[i] = heap[j];
    heap[j] = temp;
}

// Heapify Up
void heapify_up(int index) {
    int parent = (index - 1) / 2;

    if (index > 0 && heap[index]->shifts < heap[parent]->shifts) {
        heap_swap(index, parent);
        heapify_up(parent);
    }
}

// Insert into Heap
void heap_push(Employee* employee) {
    if (heap_size == SIZE)
        return;

    heap[heap_size] = employee;
    heapify_up(heap_size);
    heap_size++;
}

// Heapify Down
void heapify_down(int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < heap_size &&
        heap[left]->shifts < heap[smallest]->shifts)
        smallest = left;

    if (right < heap_size &&
        heap[right]->shifts < heap[smallest]->shifts)
        smallest = right;

    if (smallest != index) {
        heap_swap(index, smallest);
        heapify_down(smallest);
    }
}

// Remove Root from Heap
Employee* heap_pop() {
    if (heap_size == 0)
        return nullptr;

    Employee* root = heap[0];

    heap_size--;

    if (heap_size > 0) {
        heap[0] = heap[heap_size];
        heapify_down(0);
    }

    return root;
}

// Rebuild Heap
void rebuild_heap() {
    heap_size = 0;

    for (int i = 0; i < employee_count; i++) {
        heap_push(employees[i]);
    }
}

// Add Employee
void add_employee(int id, string name, bool available) {
    if (employee_count == SIZE) {
        cout << "Employee list is full!" << endl;
        return;
    }

    // Check duplicate ID using linear search
    for (int i = 0; i < employee_count; i++) {
        if (employees[i]->emp_id == id) {
            cout << "Duplicate ID not allowed." << endl;
            return;
        }
    }

    Employee* emp = new Employee(id, name, available);

    employees[employee_count] = emp;
    employee_count++;

    heap_push(emp);

    cout << "Employee added successfully." << endl;
}

// Search Employee by ID
Employee* search_by_id(int id) {
    for (int i = 0; i < employee_count; i++) {
        if (employees[i]->emp_id == id)
            return employees[i];
    }

    return nullptr;
}

// Search Employee by Name
Employee* search_by_name(string name) {
    for (int i = 0; i < employee_count; i++) {
        if (employees[i]->name == name)
            return employees[i];
    }

    return nullptr;
}

// Delete Employee
void delete_employee(int id) {
    int index = -1;

    for (int i = 0; i < employee_count; i++) {
        if (employees[i]->emp_id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Employee not found." << endl;
        return;
    }

    delete employees[index];

    for (int i = index; i < employee_count - 1; i++) {
        employees[i] = employees[i + 1];
    }

    employee_count--;

    rebuild_heap();

    cout << "Employee deleted." << endl;
}

// Insert Employees
void insert_employees() {
    int n;

    cout << "How many employees do you want to add? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int id;
        string name;
        char choice;

        cout << "\n--- Employee " << i + 1 << " ---" << endl;

        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Is employee available? (y/n): ";
        cin >> choice;

        bool available = (choice == 'y' || choice == 'Y');

        add_employee(id, name, available);
    }
}

// Assign Shift
void assign_shift() {
    Employee* emp = heap_pop();

    if (emp == nullptr) {
        cout << "No employees available." << endl;
        return;
    }

    if (!emp->available) {
        cout << emp->name << " is not available." << endl;
        heap_push(emp);
        return;
    }

    emp->shifts++;

    heap_push(emp);

    cout << "Shift assigned to " << emp->name << endl;
}

// Display All Employees
void show_all() {
    cout << "\n--- Employee List ---" << endl;

    for (int i = 0; i < employee_count; i++) {
        employees[i]->display();
    }
}

// Sort by Shifts using Bubble Sort
void show_sorted_by_shifts() {
    Employee* temp[SIZE];

    for (int i = 0; i < employee_count; i++) {
        temp[i] = employees[i];
    }

    for (int i = 0; i < employee_count - 1; i++) {
        for (int j = 0; j < employee_count - i - 1; j++) {

            if (temp[j]->shifts > temp[j + 1]->shifts) {
                Employee* t = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = t;
            }
        }
    }

    cout << "\n--- Employees Sorted by Shifts ---" << endl;

    for (int i = 0; i < employee_count; i++) {
        temp[i]->display();
    }
}

// Main
int main() {

    insert_employees();

    show_all();

    assign_shift();
    assign_shift();
    assign_shift();

    show_sorted_by_shifts();

    string name;

    cout << "\nEnter name to search: ";
    cin >> name;

    Employee* emp = search_by_name(name);

    if (emp != nullptr) {
        cout << "\nEmployee Found:" << endl;
        emp->display();
    }
    else {
        cout << "Employee not found." << endl;
    }

    // Delete an employee (optional)
    int id;

    cout << "\nEnter ID to delete (0 to skip): ";
    cin >> id;

    if (id != 0)
        delete_employee(id);

    // Free remaining memory
    for (int i = 0; i < employee_count; i++) {
        delete employees[i];
    }

    return 0;
}
