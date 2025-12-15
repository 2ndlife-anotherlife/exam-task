#include <iostream>
#include <cstdint>
#include <fstream> 
#include <vector> 
#include <string>
class employee{
    private: 
        std::string employee_name;
        int employee_id;
        double employee_salary;
    public:
        employee(std::string name, int id, double salary){
            employee_name=name;
            employee_id=id;
            employee_salary=salary;
        }
        std::string getName(){
            return employee_name;
        }
        int getId(){
            return employee_id;
        }
        double getSalary(){
            return employee_salary;
        }
        void setSalary(double newSalary){
            employee_salary=newSalary;
        }
};

bool isValidEmployeeData(const std::string& name, int id, double salary){
    if (name!="" && id>0 && salary>=0){
        return true;
    }
    return false;
}
void saveToFile(const employee employees[], int size, const std::string& filename){
        std::ofstream outFile(filename);
        for(int i = 0; i < size; i++) {
            outFile << employees[i]->getId() << " " 
                    << employees[i]->getName() << " " 
                    << employees[i]->getSalary();
        }
}
int main(){
    employee* employees[5];
    for (int i=0; i<3;i++){
        std::string name;
        int id;
        double salary;
        std::cout<<"Введите данные пользователя "<<i+1<<'\n';
        std::cin>>name>>id>>salary;
        std::cin.ignore(32767,'\n');
        if(isValidEmployeeData(name,id,salary)){
            employees[i]= new employee(name,id,salary);
        }
        else{
            std::cout<<"Данные введены неверно";
            
        }
    }
    saveToFile(employees,3,"employees.txt")
    for (int i=0; i<3; i++){
        std::cout<<"Name: "<<employees[i]->getName()<<" ID: "<<employees[i]->getId()<<" Salary: "<<employees[i]->getSalary()<<'\n';
    }
}