#include<iostream>
#include<string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;
class worker{
    private:
    int worker_id;
    string name;
    int age;
    double salary;
    string contact;
    public:
    worker()
    {
        worker_id= 0;
        name ="";
        age=0;
        salary =0;
        contact="";
    }
    worker(int id,string n, int a, float s, string c)
    {
        worker_id =id;
        name = n;
        age = a;
        salary=s;
        contact = c;
    }
    void input()
    {
        cout<<"Enter worker id: "<<endl;
        cin>>worker_id;
        cout<<"Enter your Name:"<<endl;
        cin>>name;
        cout<<"Enter your age:"<<endl;
        cin>>age;
        cout<<"Enter your salary:"<<endl;
        cin>>salary;
        cout<<"Enter your contact:"<<endl;
        cin>>contact;
    }
    void setworker_id(int id)
    {
        worker_id =id;
    }
    void setname(string n)
    {
        name = n;
    }
    void setage(int a)
    {
        age = a;
    }
    void setsalary(double s)
    {
        salary =s;

    }
    void setcontact(string c)
    {
        contact = c;
    }
    int getworker_id()
    {
        return worker_id;
    }
    string getname()
    {
        return name;
    }
    int getage()
    {
        return age;
    }
    double getsalary()
    {
        return salary;
    }
    string getcontact()
    {
        return contact;
    }
     virtual void display() const = 0;

    
    virtual float calculateSalary() const
    {
        return salary;
    }

    
    virtual ~worker()
    {

    }
};
    class miner:public worker
    {
        private:
        int mining_experience;
        string assign_site;
        int working_hours;
        int diamond_extracted;
        public:
        miner():worker()
        {
            mining_experience=0;
            assign_site="";
            working_hours=0;
            diamond_extracted=0;
        }
        miner(int id,string n, int a, float s, string c,int exp,string site,int hours,int diamond)
        :worker(id, n, a, s, c)
        {
            mining_experience=exp;
            assign_site=site;
            working_hours=hours;
            diamond_extracted=diamond;
        }
        void input()
        {
            cout<<"Enter mining experience:"<<endl;
            cin>>mining_experience;
            cout<<"Enter Asign site:"<<endl;
            cin>>assign_site;
            cout<<"Enter Working hours:"<<endl;
            cin>>working_hours;
            cout<<"Enter Diamond Extracted:"<<endl;
            cin>>diamond_extracted;
        }
        void setexperience(int experience)
        {
            mining_experience=experience;
        }
        void setassign_site(string site)
        {
            assign_site =site;
        }
        void setworkinghours(int hours)
        {
            working_hours =hours;
        }
        void setdiamondextracted(int extracted)
        {
            diamond_extracted =extracted;
        }
        int getminingexperience()
        {
            return mining_experience;
        }
        string getassign_site()
        {
            return assign_site;
        }
        int getworkinghours()
        {
            return working_hours;
        }
        int getdiamondextracted()
        {
            return diamond_extracted;
        }
        void extractdiamond()
        {
            int quantity;
            cout<<"Enter number of quantity:"<<endl;
            cin>>quantity;
            if (quantity>0)
            {
                diamond_extracted += quantity;
                cout<<"Diamond extracted successfully!"<<endl;
            }
            else
            {
                cout<<"Invalid quantity!"<<endl;
            }
        }
        double doublecalculate_salary()
        {
            double calculate_salary=getsalary();
            if(working_hours>40)
            {
                calculate_salary +=(working_hours-40)*200;
            }
            return calculate_salary;
        }
        void display() const override
        {
             cout << "Worker ID: " << getworker_id() const << endl;
        cout << "Name: " << getname() const << endl;
        cout << "Age: " << getage() const << endl;
        cout << "Basic Salary: " << getsalary() const << endl;
        cout << "Contact: " << getcontact() const << endl;

        cout << "Mining Experience: "
             << mining_experience << " Years" << endl;

        cout << "Assigned Site: " << assign_site << endl;

        cout << "Working Hours: " << working_hours << endl;

        cout << "Diamonds Extracted: "
             << diamond_extracted << endl;

        cout << "Total Salary: "
             << calculateSalary() << endl;
          }
        
    };

class manager:public worker
{
    private:
    string department;
    int team_size;
    string assigned_Site;
    public:
    manager():worker()
    {
        department ="";
        team_size =0;
        assigned_Site ="";

    }
    manager(int id ,string n,int a,float s,string c , string d, int t, string site)
    {
        department =d;
        team_size =t;
        assigned_Site =site;
    }
    void input()
    {
        cout<<"Enter your Deaprtment:"<<endl;
        cin>>department;
        cout<<"Enter team size:"<<endl;
        cin>>team_size;
        cout<<"Enter Assigned Site:"<<endl;
        cin>>assigned_Site;


    }
    void setdepartment(string d)
    {
        department =d;

    }
    void setteam_size(int t)
    {
        team_size =t;
    }
    void setassigned_site(string site)
    {
        assigned_Site=site;
    }
    string getdepartment()
    {
        return department;
    }
    int getteam_size()
    {
        return team_size;
    }
    string getassigned_site()
    {
        return assigned_Site;
    }
    void assign_worker()
    {
        cout<<"Manager is assigning worker:"<<endl;
    }
    void managesite()
    {
        cout<<"Manager is managing the mining site:"<<endl;
    }
    void viewproduction()
    {
        cout<<"Manager is viewing production:"<<endl;
    }
    double calculatesalary() 
    {
        return worker::calculateSalary();
    }
    void display()  const override
    {
        cout<<"Worker Id:"<<getworker_id() <<endl;
        cout<<"Name:"<<getname() <<endl;
        cout<<"Age:"<<getage()<<endl;
        cout<<"Basic Salary:"<<getsalary()<<endl;
        cout<<"Contact:"<<getcontact()<<endl;
        cout<<"Department:"<<department<<endl;
        cout<<"Team Size:"<<team_size<<endl;
        cout<<"Assigned Site:"<<assigned_Site<<endl;
        cout<<"Total Salary:"<<calculateSalary()<<endl;
    }

};
class mining{
    private:
    int site_id;
    string site_name;
    string location;
    string status;
    public:
    mining()
    {
        site_id =0;
        site_name ="";
        location ="";
        status ="";

    }
    mining(int id, string n, string l, string s)
    {
        site_id =id;
        site_name =n;
        location =l;
        status =s;
    }
    void input()
    {
        cout<<"Enter Site id:"<<endl;
        cin>>site_id;
        cout<<"Enter Site Name:"<<endl;
        cin>>site_name;
        cout<<"Enetr Location:"<<endl;
        cin>>location;
        cout<<"Enter Status:"<<endl;
        cin>>status;
    }
    void addSite()
    {
        input();
        cout << "Mining Site Added Successfully!" << endl;
    }
    void setSiteId(int id)
    {
        site_id = id;
    }
    void setSiteName(string name)
    {
        site_name = name;
    }
    void setLocation(string loc)
    {
        location = loc;
    }
    void setStatus(string st)
    {
        status = st;
    }
    int getSiteId() const
    {
        return site_id;
    }
    string getSiteName() const
    {
        return site_name;
    }
    string getLocation() const
    {
        return location;
    }
    string getStatus() const
    {
        return status;
    }
    void displaySite() const
    {
        cout << "Site ID: " << site_id << endl;
        cout << "Site Name: " << site_name << endl;
        cout << "Location: " << location << endl;
        cout << "Status: " << status << endl;
    }
    void updateSite()
    {
        cout << "Enter New Site Name: " << endl;
        cin >> site_name;
        cout << "Enter New Location: " << endl;
        cin >> location;
        cout << "Enter New Status: " << endl;
        cin >> status;
        cout << "Mining Site Updated Successfully!" << endl;
    }
};
class Equipment
{
private:
    int equipmentId;
    string equipmentName;
    string equipmentType;
    string status;
    double price;
public:
    Equipment()
    {
        equipmentId = 0;
        equipmentName = "";
        equipmentType = "";
        status = "Available";
        price = 0;
    }
    void input()
    {
        cout << "Enter Equipment ID: " << endl;
        cin >> equipmentId;
        cout << "Enter Equipment Name: " << endl;
        cin >> equipmentName;
        cout << "Enter Equipment Type: " << endl;
        cin >> equipmentType;
        cout << "Enter Equipment Status: " << endl;
        cin >> status;
        cout << "Enter Equipment Price: " << endl;
        cin >> price;
    }
    void addEquipment()
    {
        input();
        cout << "Equipment Added Successfully!" << endl;
    }
    void displayEquipment() const
    {
        cout << "Equipment ID: " << equipmentId << endl;
        cout << "Equipment Name: " << equipmentName << endl;
        cout << "Equipment Type: " << equipmentType << endl;
        cout << "Equipment Status: " << status << endl;
        cout << "Equipment Price: " << price << endl;
    }
    void updateStatus()
    {
        cout << "Enter New Equipment Status: " << endl;
        cin >> status;
        cout << "Equipment Status Updated!" << endl;
    }
    void removeEquipment()
    {
        status = "Removed";
        cout << "Equipment Removed Successfully!" << endl;
    }
};
class Mineral
{
private:
    int diamondId;
    string diamondType;
    double weight;
    string quality;
    double price;
    int quantity;
public:
    Mineral()
    {
        diamondId = 0;
        diamondType = "";
        weight = 0;
        quality = "";
        price = 0;
        quantity = 0;
    }
    void input()
    {
        cout << "Enter Diamond ID: " << endl;
        cin >> diamondId;
        cout << "Enter Diamond Type: " << endl;
        cin >> diamondType;
        cout << "Enter Diamond Weight: " << endl;
        cin >> weight;
        cout << "Enter Diamond Quality: " << endl;
        cin >> quality;
        cout << "Enter Diamond Price: " << endl;
        cin >> price;
        cout << "Enter Diamond Quantity: " << endl;
        cin >> quantity;
    }
    void addDiamond()
    {
        input();
        cout << "Diamond Added Successfully!" << endl;
    }
    void displayDiamond() const
    {
        cout << "Diamond ID: " << diamondId << endl;
        cout << "Diamond Type: " << diamondType << endl;
        cout << "Weight: " << weight << endl;
        cout << "Quality: " << quality << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Total Value: " << calculateValue() << endl;
    }
    void updateDiamond()
    {
        cout << "Enter New Diamond Type: " << endl;
        cin >> diamondType;
        cout << "Enter New Weight: " << endl;
        cin >> weight;
        cout << "Enter New Quality: " << endl;
        cin >> quality;
        cout << "Enter New Price: " << endl;
        cin >> price;
        cout << "Enter New Quantity: " << endl;
        cin >> quantity;
        cout << "Diamond Updated Successfully!" << endl;
    }
    double calculateValue() const
    {
        return price * quantity;
    }
};
class Production
{
private:
    int productionId;
    string date;
    int diamondQuantity;
    double totalWeight;
    string miningSite;
public:
    Production()
    {
        productionId = 0;
        date = "";
        diamondQuantity = 0;
        totalWeight = 0;
        miningSite = "";
    }
    void input()
    {
        cout << "Enter Production ID: " << endl;
        cin >> productionId;
        cout << "Enter Date: " << endl;
        cin >> date;
        cout << "Enter Diamond Quantity: " << endl;
        cin >> diamondQuantity;
        cout << "Enter Total Weight: " << endl;
        cin >> totalWeight;
       cout << "Enter Mining Site: " << endl;
        cin >> miningSite;
    }
    void addProduction()
    {
        input();
        cout << "Production Added Successfully!" << endl;
    }
    void displayProduction() const
    {
        cout << "Production ID: " << productionId << endl;
        cout << "Date: " << date << endl;
        cout << "Diamond Quantity: " << diamondQuantity << endl;
        cout << "Total Weight: " << totalWeight << endl;
        cout << "Mining Site: " << miningSite << endl;
    }
    void updateProduction()
    {
        cout << "Enter New Date: " << endl;
        cin >> date;
        cout << "Enter New Diamond Quantity: " << endl;
        cin >> diamondQuantity;
        cout << "Enter New Total Weight: " << endl;
        cin >> totalWeight;
        cout << "Enter New Mining Site: " << endl;
        cin >> miningSite;
        cout << "Production Updated Successfully!" << endl;
    }
    double calculateTotal() const
    {
        return totalWeight;
    }
    void productionReport() const
    {
        cout << "Production Report" << endl;
        cout << "Production ID: " << productionId << endl;
        cout << "Diamond Quantity: " << diamondQuantity << endl;
        cout << "Total Weight: " << calculateTotal() << endl;
        cout << "Mining Site: " << miningSite << endl;
    }
};
class Expense
{
private:
    int expenseId;
    string expenseName;
    double amount;
    string date;
    string description;
public:
    Expense()
    {
        expenseId = 0;
        expenseName = "";
        amount = 0;
        date = "";
        description = "";
    }
    void input()
    {
        cout << "Enter Expense ID: " << endl;
        cin >> expenseId;
        cout << "Enter Expense Name: " << endl;
        cin >> expenseName;
        cout << "Enter Expense Amount: " << endl;
        cin >> amount;
        cout << "Enter Expense Date: " << endl;
        cin >> date;
        cout << "Enter Description: " << endl;
        cin >> description;
    }
    void addExpense()
    {
        input();
        cout << "Expense Added Successfully!" << endl;
    }
    void displayExpense() const
    {
        cout << "Expense ID: " << expenseId << endl;
        cout << "Expense Name: " << expenseName << endl;
        cout << "Amount: " << amount << endl;
        cout << "Date: " << date << endl;
        cout << "Description: " << description << endl;
    }
    void updateExpense()
    {
        cout << "Enter New Expense Name: " << endl;
        cin >> expenseName;
        cout << "Enter New Amount: " << endl;
        cin >> amount;
        cout << "Enter New Date: " << endl;
        cin >> date;
        cout << "Enter New Description: " << endl;
        cin >> description;
        cout << "Expense Updated Successfully!" << endl;
    }
    double calculateTotalExpense() const
    {
        return amount;
    }
};
class Maintenance
{
private:
    int maintenanceId;
    int equipmentId;
    string maintenanceDate;
    double cost;
    string description;
public:
    Maintenance()
    {
        maintenanceId = 0;
        equipmentId = 0;
        maintenanceDate = "";
        cost = 0;
        description = "";
    }
    void input()
    {
        cout << "Enter Maintenance ID: " << endl;
        cin >> maintenanceId;
        cout << "Enter Equipment ID: " << endl;
        cin >> equipmentId;
        cout << "Enter Maintenance Date: " << endl;
        cin >> maintenanceDate;
        cout << "Enter Maintenance Cost: " << endl;
        cin >> cost;
        cout << "Enter Description: " << endl;
        cin >> description;
    }
    void addMaintenance()
    {
        input();
        cout << "Maintenance Record Added Successfully!" << endl;
    }
    void displayMaintenance() const
    {
        cout << "Maintenance ID: " << maintenanceId << endl;
        cout << "Equipment ID: " << equipmentId << endl;
        cout << "Maintenance Date: " << maintenanceDate << endl;
        cout << "Maintenance Cost: " << cost << endl;
        cout << "Description: " << description << endl;
    }
  void updateMaintenance()
    {
        cout << "Enter New Maintenance Date: " << endl;
        cin >> maintenanceDate;
        cout << "Enter New Maintenance Cost: " << endl;
        cin >> cost;
        cout << "Enter New Description: " << endl;
        cin >> description;
        cout << "Maintenance Updated Successfully!" << endl;
    }
};
class Report
{
private:
    int reportId;
    int totalWorkers;
    int totalDiamonds;
    double totalExpenses;
public:
    Report()
    {
        reportId = 0;
        totalWorkers = 0;
        totalDiamonds = 0;
        totalExpenses = 0;
    }
    void input()
    {
        cout << "Enter Report ID: " << endl;
        cin >> reportId;
        cout << "Enter Total Workers: " << endl;
       cin >> totalWorkers;
        cout << "Enter Total Diamonds: " << endl;
        cin >> totalDiamonds;
        cout << "Enter Total Expenses: " << endl;
        cin >> totalExpenses;
    }
    void generateReport()
    {
        input();
        cout << "Report Generated Successfully!" << endl;
    }
    void showProductionReport() const
    {
        cout << "Production Report" << endl;
        cout << "Report ID: " << reportId << endl;
        cout << "Total Diamonds: " << totalDiamonds << endl;
    }
    void showExpenseReport() const
    {
        cout << "Expense Report" << endl;
        cout << "Report ID: " << reportId << endl;
        cout << "Total Expenses: " << totalExpenses << endl;
    }
    void displayReport() const
    {
        cout << "Report ID: " << reportId << endl;
        cout << "Total Workers: " << totalWorkers << endl;
        cout << "Total Diamonds: " << totalDiamonds << endl;
        cout << "Total Expenses: " << totalExpenses << endl;
    }
};
class Admin
{
private:
    int adminId;
    string name;
    string username;
    string password;
public:
    Admin()
    {
        adminId = 0;
        name = "";
        username = "";
        password = "";
    }
    void input()
    {
        cout << "Enter Admin ID: " << endl;
        cin >> adminId;
        cout << "Enter Admin Name: " << endl;
        cin >> name;
        cout << "Enter Username: " << endl;
        cin >> username;
        cout << "Enter Password: " << endl;
        cin >> password;
    }
    bool login()
    {
        string user;
        string pass;
        cout << "Enter Username: " << endl;
        cin >> user;
        cout << "Enter Password: " << endl;
        cin >> pass;
        if (user == username && pass == password)
        {
            cout << "Login Successful!" << endl;
            return true;
        }
        else
        {
            cout << "Invalid Username or Password!" << endl;
            return false;
        }
    }
    void addWorker()
    {
        cout << "Admin can add Worker." << endl;
    }
    void removeWorker()
    {
        cout << "Admin can remove Worker." << endl;
    }
    void updateWorker()
    {
        cout << "Admin can update Worker." << endl;
    }
    void viewWorkers()
    {
        cout << "Admin can view Workers." << endl;
    }
    void viewReports()
    {
        cout << "Admin can view Reports." << endl;
    }
};
int main()
{
    miner m;
    manager mg;

    cout << "\nEnter Miner Details" << endl;
    m.input();

    cout << "\nEnter Manager Details" << endl;
    mg.input();

    worker* ptr;

    cout << "\nMiner Details" << endl;
    ptr = &m;
    ptr->display();

    cout << "\nManager Details" << endl;
    ptr = &mg;
    ptr->display();

    return 0;
}
