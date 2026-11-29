Submitted by:
Ahmir Khan    (23I-4148)
Shamoon Jan Aurakzai    (22I-0724)


Project Proposal: Employee Shift Balancer
Project Title: Employee Shift Balancer
Selected Option: Min-Heap (Priority Queue) + Arrays + Searching + Sorting

1. Problem Statement
Companies operating with multiple shifts often face difficulties in distributing work fairly among employees. Some employees are assigned more shifts than others, while some remain underutilized. Manually checking employee availability and workload can result in:
•	Unequal distribution of shifts among employees.
•	Slow searching and updating of employee records.
•	Difficulty managing employee availability.
•	Delays in assigning shifts.
•	Disorganized employee information.
The Employee Shift Balancer is designed to solve these problems by using efficient data structures and algorithms to automate employee management and shift assignments.
The main objective is to ensure that employees receive shifts fairly while considering their availability and previous workload.

2. Business Impact
The proposed system provides several benefits for companies and HR departments:
•	Fair Scheduling: The Min-Heap Priority Queue selects employees with the lowest number of assigned shifts first.
•	Reduced Workload Imbalance: Employees receive shifts according to their previous workload, helping distribute work more equally.
•	Faster Employee Management: Searching algorithms help locate employee records by ID or name.
•	Organized Records: Arrays maintain employee information in an organized manner.
•	Better Decision-Making: Sorted employee lists allow managers to identify employees with more or fewer assigned shifts.
•	Improved Efficiency: Automatic shift assignment reduces manual work and saves time.
Overall, the system improves workforce management, reduces scheduling difficulties, and provides a more organized shift assignment process.

3. Data Structures Used
Array
Arrays are used to store employee information, including employee ID, name, availability, and assigned shifts. They also store employee pointers used in the Min-Heap.
Priority Queue (Min-Heap)
A Min-Heap is used to prioritize employees according to their number of assigned shifts. Employees with fewer shifts are given priority when assigning new shifts.
Searching Algorithms
Linear searching is used to find employees by their ID or name. It also helps prevent duplicate employee IDs.
Sorting Algorithms
Bubble Sort is used to arrange employees according to their number of assigned shifts. This helps managers identify workload distribution.
Dynamic Memory Allocation
Dynamic memory allocation using pointers is used to create and manage employee records.

4. Proposed Methodology (Implementation Plan)
Employee Data Storage
Arrays are used to store employee records containing ID, name, availability, and assigned shifts. Each employee is created dynamically using pointers.
Employee Registration
The system allows the user to add employees by entering their ID, name, and availability. Duplicate employee IDs are not accepted.
Shift Assignment Process
The Min-Heap Priority Queue maintains employees according to their assigned shifts. The employee with the lowest number of shifts is selected first.
After assigning a shift, the employee's shift count is increased, and the employee is reinserted into the Min-Heap to maintain the priority order.
Employee Management Operations
The system provides the following operations:
•	Add new employees.
•	Delete existing employees.
•	Search employees by ID or name.
•	Check employee availability.
•	Assign shifts automatically.
•	Display all employee records.
•	Display employees sorted by assigned shifts.
Algorithms Used
•	Min-Heap insertion and deletion (push/pop).
•	Heapify Up and Heapify Down.
•	Linear Search for employee identification.
•	Bubble Sort for arranging employees.
•	Recursive implementation of heap operations.
Edge Case Handling
•	Duplicate employee IDs are not accepted.
•	An empty heap is handled with an appropriate error message.
•	Unavailable employees are not assigned shifts.
•	The system checks whether the employee array is full.
•	Deleting an employee also updates the Min-Heap.

5. Expected Output & Features
The expected output of the system includes:
•	Fair and balanced employee shift assignments.
•	Employee registration and deletion.
•	Quick employee searching by ID or name.
•	Employee availability information.
•	Employee lists sorted by assigned shifts.
•	Individual employee workload information.
•	Identification of employees with higher or lower workloads.
•	Prevention of duplicate employee records.
These features will help HR departments manage employee schedules more efficiently and maintain a balanced distribution of work.

6. Tools & Technologies
Tool	Purpose
C++	Main programming language
VS Code / Dev-C++	Development environment
Arrays	Employee data storage
Min-Heap	Priority-based shift assignment
Pointers	Dynamic employee records
Searching	Employee identification
Bubble Sort	Employee workload sorting
File handling for permanently saving employee records will be optional.

