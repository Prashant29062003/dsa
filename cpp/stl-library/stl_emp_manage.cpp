#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iterator>
#include <string>

using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

void displayEmployee(const Employee& emp){
    cout<< "ID: " << emp.id<< " , Name: "<< emp.name << " , Salary: $"<< emp.salary << endl;
}

int main(){

    vector<Employee> employees ={
        {101, "Prashant", 100000},
        {102, "Shant", 300000},
        {103, "Arihant", 400000},
        {104, "Sant", 900000},
        {105, "Rishi", 100000},
    };

    // [](){} ==> lamda function (no-name function)
    sort(employees.begin(), employees.end(), [](const Employee& e1, Employee& e2){
        return e1.salary > e2.salary;
    });

    cout<< "Employees sorted by salary -> Highest to lowest\n";

    for_each(employees.begin(), employees.end(), displayEmployee);

    vector<Employee> highEarner;

    // from 1st to last iteretate then insert in a container(here "highEarner") if condition is satisfy of particular 
    copy_if(employees.begin(), employees.end(),back_inserter(highEarner), [](const Employee& e){
        return e.salary > 50000;
    });

    // accumulate
    double totlSalary = accumulate(employees.begin(), employees.end(), 0.0, [](double sum, const Employee& e){
        return sum + e.salary;
    });


    double avgSalary = totlSalary / employees.size();

    auto highestPaid = max_element(employees.begin(), employees.end(), [](const Employee& e1, const Employee& e2){
        return e1.salary < e2.salary;
    });
    return 0;
}