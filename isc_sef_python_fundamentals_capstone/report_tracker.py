import os

FILE_NAME = "data_report.txt"
#function to add report

def add_report():
    date = input("Enter date(YYYY-MM-DD): ")
    activities = input("what did you do today: ")
    challenges = input("challenges faced: ")
    remarks = input("today's remarks :")
    
    with open(FILE_NAME,"a") as entries:
        entries.write(f"\nDATE\n:{date}")
        entries.write(f"\nACTIVITIES:{activities}\n")
        entries.write(f"CHALLENGES:{challenges}")
        entries.write(f"\nREMARKS:{remarks}\n")
        entries.write(f"-" * 50 + "\n")
    print("\n report added succesfully!\n")


#    function to view report

def view_reports():
    if  os.stat(FILE_NAME).st_size  == 0:
        print("/n No reports found. \n")
    else :
        with open(FILE_NAME,"r") as file:
            print("\n All reports:\n")
            print(file.read())
        
    

 # function to delete report
def delete_report():
    if  os.stat(FILE_NAME).st_size == 0:
        print("/n No reports found to delete. \n")

    else :
        date_delete = input("Enter date to delete (YYYY-MM-DD):")
        with open(FILE_NAME) as entries:
            line = entries.readlines()
        new_content= []
        found = False
        is_deleting = False
        for i in line:
            if i.startswith("DATE:"):
                if is_deleting:
                    is_deleting=False
                if date_delete in i:
                    found = True
                    is_deleting=True
                    continue
                if not is_deleting:
                    new_content.append(i)
            if found:
                with open(FILE_NAME,"w") as entries:
                    entries.writelines(new_content)
                print("\n report deleted succesfully:\n") 
            else :
                print("No report found\n") 




def main_function():   

 print("DAILY REPORT TRACKER\n")   
 print("1.Add report:\n") 
 print("2.view report:\n")     
 print("3.delete report:\n")  
 print("4: Edit report")  
 choice = int(input("Enter your desired choice:")) 

 if choice == 1:
      add_report()
 elif choice == 2:
      view_reports()   
 elif choice == 3:
     delete_report()
 else:
     print("still in progress")   




main_function();     

                

# if __name__== "__main_function__":
#     main_function()  