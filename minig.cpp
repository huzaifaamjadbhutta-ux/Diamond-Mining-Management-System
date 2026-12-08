#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;
class worker
{
protected:
    int worker_id;
    string name;
    int age;
    double salary;
    string contact;

public:
    worker()
        : worker_id(0), name(""), age(0), salary(0), contact("") {}

    worker(int id, string n, int a, double s, string c)
        : worker_id(id), name(n), age(a), salary(s), contact(c) {}

    virtual void input()
    {
        cout << "Enter worker id: ";
        cin >> worker_id;
        cout << "Enter your Name: ";
        cin >> name;
        cout << "Enter your age: ";
        cin >> age;
        cout << "Enter your salary: ";
        cin >> salary;
        cout << "Enter your contact: ";
        cin >> contact;
    }

    void setworker_id(int id) { worker_id = id; }
    void setname(string n)    { name = n; }
    void setage(int a)        { age = a; }
    void setsalary(double s)  { salary = s; }
    void setcontact(string c) { contact = c; }

    int getworker_id() const  { return worker_id; }
    string getname() const    { return name; }
    int getage() const        { return age; }
    double getsalary() const  { return salary; }
    string getcontact() const { return contact; }

    virtual void display() const = 0;

    virtual double calculateSalary() const
    {
        return salary;
    }

    virtual ~worker() {}
};
class miner : public worker
{
private:
    int mining_experience;
    string assign_site;
    int working_hours;
    int diamond_extracted;

public:
    miner()
        : worker(), mining_experience(0), assign_site(""),
          working_hours(0), diamond_extracted(0) {}

    miner(int id, string n, int a, double s, string c,
          int exp, string site, int hours, int diamond)
        : worker(id, n, a, s, c), mining_experience(exp),
          assign_site(site), working_hours(hours), diamond_extracted(diamond) {}

    void input() override
    {
        worker::input();  
        cout << "Enter mining experience (years): ";
        cin >> mining_experience;
        cout << "Enter Assigned Site: ";
        cin >> assign_site;
        cout << "Enter Working Hours: ";
        cin >> working_hours;
        cout << "Enter Diamonds Extracted: ";
        cin >> diamond_extracted;
    }

    void setexperience(int e)        { mining_experience = e; }
    void setassign_site(string site) { assign_site = site; }
    void setworkinghours(int h)      { working_hours = h; }
    void setdiamondextracted(int d)  { diamond_extracted = d; }

    int getminingexperience() const  { return mining_experience; }
    string getassign_site() const    { return assign_site; }
    int getworkinghours() const      { return working_hours; }
    int getdiamondextracted() const  { return diamond_extracted; }

    void extractdiamond()
    {
        int quantity;
        cout << "Enter number of diamonds: ";
        cin >> quantity;
        if (quantity > 0)
        {
            diamond_extracted += quantity;
            cout << "Diamond extracted successfully!" << endl;
        }
        else
        {
            cout << "Invalid quantity!" << endl;
        }
    }

    double calculateSalary() const override
    {
        double total = getsalary();
        if (working_hours > 40)
        {
            total += (working_hours - 40) * 200;
        }
        return total;
    }

    void display() const override
    {
        cout << "Worker ID: " << getworker_id() << endl;
        cout << "Name: " << getname() << endl;
        cout << "Age: " << getage() << endl;
        cout << "Basic Salary: " << getsalary() << endl;
        cout << "Contact: " << getcontact() << endl;
        cout << "Mining Experience: " << mining_experience << " Years" << endl;
        cout << "Assigned Site: " << assign_site << endl;
        cout << "Working Hours: " << working_hours << endl;
        cout << "Diamonds Extracted: " << diamond_extracted << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};
class manager : public worker
{
private:
    string department;
    int team_size;
    string assigned_site;

public:
    manager()
        : worker(), department(""), team_size(0), assigned_site("") {}

    manager(int id, string n, int a, double s, string c,
            string d, int t, string site)
        : worker(id, n, a, s, c), department(d), team_size(t), assigned_site(site) {}

    void input() override
    {
        worker::input();   
        cout << "Enter your Department: ";
        cin >> department;
        cout << "Enter Team Size: ";
        cin >> team_size;
        cout << "Enter Assigned Site: ";
        cin >> assigned_site;
    }

    void setdepartment(string d)     { department = d; }
    void setteam_size(int t)         { team_size = t; }
    void setassigned_site(string s)  { assigned_site = s; }

    string getdepartment() const     { return department; }
    int getteam_size() const         { return team_size; }
    string getassigned_site() const  { return assigned_site; }

    void assign_worker() const
    {
        cout << "Manager is assigning worker:" << endl;
    }

    void managesite() const
    {
        cout << "Manager is managing the mining site:" << endl;
    }

    void viewproduction() const
    {
        cout << "Manager is viewing production:" << endl;
    }

    void display() const override
    {
        cout << "Worker ID: " << getworker_id() << endl;
        cout << "Name: " << getname() << endl;
        cout << "Age: " << getage() << endl;
        cout << "Basic Salary: " << getsalary() << endl;
        cout << "Contact: " << getcontact() << endl;
        cout << "Department: " << department << endl;
        cout << "Team Size: " << team_size << endl;
        cout << "Assigned Site: " << assigned_site << endl;
        cout << "Total Salary: " << calculateSalary() << endl;
    }
};
class mining
{
private:
    int site_id;
    string site_name;
    string location;
    string status;

public:
    mining()
        : site_id(0), site_name(""), location(""), status("") {}

    mining(int id, string n, string l, string s)
        : site_id(id), site_name(n), location(l), status(s) {}

    void input()
    {
        cout << "Enter Site ID: ";
        cin >> site_id;
        cout << "Enter Site Name: ";
        cin >> site_name;
        cout << "Enter Location: ";
        cin >> location;
        cout << "Enter Status: ";
        cin >> status;
    }

    void addSite()
    {
        input();
        cout << "Mining Site Added Successfully!" << endl;
    }

    void setSiteId(int id)        { site_id = id; }
    void setSiteName(string n)    { site_name = n; }
    void setLocation(string loc)  { location = loc; }
    void setStatus(string st)     { status = st; }
    int getSiteId() const         { return site_id; }
    string getSiteName() const    { return site_name; }
    string getLocation() const    { return location; }
    string getStatus() const      { return status; }
    void displaySite() const
    {
        cout << "Site ID: " << site_id << endl;
        cout << "Site Name: " << site_name << endl;
        cout << "Location: " << location << endl;
        cout << "Status: " << status << endl;
    }
    void updateSite()
    {
        cout << "Enter New Site Name: ";
        cin >> site_name;
        cout << "Enter New Location: ";
        cin >> location;
        cout << "Enter New Status: ";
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
        : equipmentId(0), equipmentName(""), equipmentType(""),
          status("Available"), price(0) {}
    void input()
    {
        cout << "Enter Equipment ID: ";
        cin >> equipmentId;
        cout << "Enter Equipment Name: ";
        cin >> equipmentName;
        cout << "Enter Equipment Type: ";
        cin >> equipmentType;
        cout << "Enter Equipment Status: ";
        cin >> status;
        cout << "Enter Equipment Price: ";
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
        cout << "Enter New Equipment Status: ";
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
        : diamondId(0), diamondType(""), weight(0),
          quality(""), price(0), quantity(0) {}

    void input()
    {
        cout << "Enter Diamond ID: ";
        cin >> diamondId;
        cout << "Enter Diamond Type: ";
        cin >> diamondType;
        cout << "Enter Diamond Weight: ";
        cin >> weight;
        cout << "Enter Diamond Quality: ";
        cin >> quality;
        cout << "Enter Diamond Price: ";
        cin >> price;
        cout << "Enter Diamond Quantity: ";
        cin >> quantity;
    }
    void addDiamond()
    {
        input();
        cout << "Diamond Added Successfully!" << endl;
    }
    double calculateValue() const
    {
        return price * quantity;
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
        cout << "Enter New Diamond Type: ";
        cin >> diamondType;
        cout << "Enter New Weight: ";
        cin >> weight;
        cout << "Enter New Quality: ";
        cin >> quality;
        cout << "Enter New Price: ";
        cin >> price;
        cout << "Enter New Quantity: ";
        cin >> quantity;
        cout << "Diamond Updated Successfully!" << endl;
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
        : productionId(0), date(""), diamondQuantity(0),
          totalWeight(0), miningSite("") {}

    void input()
    {
        cout << "Enter Production ID: ";
        cin >> productionId;
        cout << "Enter Date: ";
        cin >> date;
        cout << "Enter Diamond Quantity: ";
        cin >> diamondQuantity;
        cout << "Enter Total Weight: ";
        cin >> totalWeight;
        cout << "Enter Mining Site: ";
        cin >> miningSite;
    }
    void addProduction()
    {
        input();
        cout << "Production Added Successfully!" << endl;
    }
    double calculateTotal() const
    {
        return totalWeight;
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
        cout << "Enter New Date: ";
        cin >> date;
        cout << "Enter New Diamond Quantity: ";
        cin >> diamondQuantity;
        cout << "Enter New Total Weight: ";
        cin >> totalWeight;
        cout << "Enter New Mining Site: ";
        cin >> miningSite;
        cout << "Production Updated Successfully!" << endl;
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
        : expenseId(0), expenseName(""), amount(0), date(""), description("") {}
    void input()
    {
        cout << "Enter Expense ID: ";
        cin >> expenseId;
        cout << "Enter Expense Name: ";
        cin >> expenseName;
        cout << "Enter Expense Amount: ";
        cin >> amount;
        cout << "Enter Expense Date: ";
        cin >> date;
        cout << "Enter Description: ";
        cin >> description;
    }
    void addExpense()
    {
        input();
        cout << "Expense Added Successfully!" << endl;
    }
    double calculateTotalExpense() const
    {
        return amount;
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
        cout << "Enter New Expense Name: ";
        cin >> expenseName;
        cout << "Enter New Amount: ";
        cin >> amount;
        cout << "Enter New Date: ";
        cin >> date;
        cout << "Enter New Description: ";
        cin >> description;
        cout << "Expense Updated Successfully!" << endl;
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
        : maintenanceId(0), equipmentId(0), maintenanceDate(""),
          cost(0), description("") {}
    void input()
    {
        cout << "Enter Maintenance ID: ";
        cin >> maintenanceId;
        cout << "Enter Equipment ID: ";
        cin >> equipmentId;
        cout << "Enter Maintenance Date: ";
        cin >> maintenanceDate;
        cout << "Enter Maintenance Cost: ";
        cin >> cost;
        cout << "Enter Description: ";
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
        cout << "Enter New Maintenance Date: ";
        cin >> maintenanceDate;
        cout << "Enter New Maintenance Cost: ";
        cin >> cost;
        cout << "Enter New Description: ";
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
        : reportId(0), totalWorkers(0), totalDiamonds(0), totalExpenses(0) {}
    void input()
    {
        cout << "Enter Report ID: ";
        cin >> reportId;
        cout << "Enter Total Workers: ";
        cin >> totalWorkers;
        cout << "Enter Total Diamonds: ";
        cin >> totalDiamonds;
        cout << "Enter Total Expenses: ";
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
        : adminId(0), name(""), username(""), password("") {}
    void input()
    {
        cout << "Enter Admin ID: ";
        cin >> adminId;
        cout << "Enter Admin Name: ";
        cin >> name;
        cout << "Enter Username: ";
        cin >> username;
        cout << "Enter Password: ";
        cin >> password;
    }
    bool login() const
    {
        string user, pass;
        cout << "Enter Username: ";
        cin >> user;
        cout << "Enter Password: ";
        cin >> pass;
        if (user == username && pass == password)
        {
            cout << "Login Successful!" << endl;
            return true;
        }
        cout << "Invalid Username or Password!" << endl;
        return false;
    }
    void addWorker() const    { cout << "Admin can add Worker." << endl; }
    void removeWorker() const { cout << "Admin can remove Worker." << endl; }
    void updateWorker() const { cout << "Admin can update Worker." << endl; }
    void viewWorkers() const  { cout << "Admin can view Workers." << endl; }
    void viewReports() const  { cout << "Admin can view Reports." << endl; }
};
int main()
{
    miner m;
    manager mg;
    cout << "\n Enter Miner Details " << endl;
    m.input();
    cout << "\n Enter Manager Details " << endl;
    mg.input();
    worker* ptr = &m;
    cout << "\n Miner Details" << endl;
    ptr->display();
    ptr = &mg;
    cout << "\n Manager Details" << endl;
    ptr->display();

    return 0;
}






