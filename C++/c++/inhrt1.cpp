class Animal(){
    public:
    void friends(){
        cout<<"i am lion,friend of dog";
    }
    void gd_fr(){
        cout<<"i am tiger,friend of lion";
    }
    void bst_fr(){
        cout<<"i am dog,friend of tiger";
    }
};
class Bird(){
    public:
    void egg(){
        cout<<"i am ostrich,i lay largest eggs in world";
    }
    void chicks(){
        cout<<"i am hen,people eat me with joy";
    }
    void goose(){
        cout<<"have you eaten my eggs omlet";
    }
};
class Bird:class Animal{};
class truck:class bird{};
int main(){
    
}