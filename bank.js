class Bank{
    constructor(amount){
        this.amount = amount;
    }

    getBalance(){
        console.log("Balance is " + this.amount)
    }
    
    deposite(a){
        if (a > 5000){
            console.log("Can not Disposite Greater then 5000");
        }else{
            this.amount = this.amount + a;
        }
    }

    withdraw(amount){
        if (this.amount - amount < 2000){
            console.log("You tries to Withdraw " + amount );
            console.log("Should have 2000 in account");
        }else{
            this.amount = this.amount - amount;
        }
     }
}

var myobj = new Bank(10000);
myobj.deposite(6000);
myobj.getBalance();
myobj.withdraw(15000);
myobj.getBalance();
