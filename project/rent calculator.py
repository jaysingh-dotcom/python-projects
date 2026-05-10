#input all the items 
#input the flat/room rent
#input the total price of the food
#input the total units of electricity
#input the rate per unit
#total electric bill
#fee paid to the maid

# input total number of persons
#total output
# calculate total money one have to pay by dividing total output by total no of persons 

rent = int(input("total rent of the flat/room"))
food = int(input("total cost of the food"))
units = int(input("total units of electricity used"))
rate_per_unit = int(input("input the price per unit"))
maid_salary = int(input("input the salary paid to the maid"))

total_persons = int(input("total number of persons living together"))

total_electricty_bill = rate_per_unit * units
each_share = (rent + food + maid_salary + total_electricty_bill)//total_persons;

print("total amount one have to pay is =", each_share)

