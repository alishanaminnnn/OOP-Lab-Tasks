#include<iostream>
using namespace std;

class MedicalRecord{
    string diseaseName;
    int roomCharges;
    int treatmentCost; 
    int totalChrges;
    public:
    MedicalRecord(string dn,int rc,int tc): diseaseName(dn),roomCharges(rc),treatmentCost(tc){
        totalChrges=rc+tc;
    }

    void Display(){
        cout<<"\n--------PATIENT DETAILS--------\n";
        cout<<"Diesease: "<<diseaseName;
        cout<<"\nTotal: "<<totalChrges;
    }
};
class PatientAdmission{

    int ID;
    string patientName;
    public:
    MedicalRecord m;
    PatientAdmission(int id,string sn,string disease,int roomc,int treament): ID(id),patientName(sn),m(disease,roomc,treament){
        
        m.Display();
        cout<<"\nPatient: "<<patientName;
        cout<<"\nID: "<<ID;

    }

};
int main(){
    PatientAdmission  p(22,"ali","flu",1500,20000);
    PatientAdmission  p1(22,"alishan","flu",1200,80000);

    return 0;
}