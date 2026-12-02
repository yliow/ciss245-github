#include <iostream>
#include <string>
#include <vector>

class P
{
public:
    P()
    {}
    P(int x)
        : x_(x)
    {}
    virtual void f() = 0; // f is pure virt function
    int x_;
};

class C0: public P
{
public:
    C0()
    {}
    C0(int x, int y)
        : P(x), y_(y)
    {}
    void f()
    {
        std::cout << "C::f()\n";
    }
    int y_;
};

class LivingThing
{
public:
    virtual void talk() = 0;
};

class Dog: public LivingThing
{
public:
    Dog(const std::string & name)
        : name_(name)
    {}
    void talk()
    {
        std::cout << name_ << ": bowwow\n";
    }
    std::string name_;
};

class Cat: public LivingThing
{
public:
    Cat(const std::string & name)
        : name_(name)
    {}
    void talk()
    {
        std::cout << name_ << ": meowmeow\n";
    }
    std::string name_;
};


int main()
{
    {
        // P p;
        // C0 c0;
        // p = c0;
        // //c0 = p; <<<<< ERROR 
        // c0.f();
    }

    {
        // P * p = new P;
        // C0 * c0 = new C0;
        // //p->f();
        // c0->f();
    }

    // P * p = new C0;
    // p->f();

    //p p0; <<< ERROR there's an undefined funcrion!!!

    Dog rex("rex");
    //rex.bark();
    Cat felix("felix");
    //felix.meow();

    // std::vector< Dog > dogs;
    // std::vector< Cat > 
    // container;
    // container.add(rex);
    // container.add(cat);
    
    // for (livingthing run over container)
    // {
    //     livingthing.talk();
    // }

    std::vector< LivingThing * > livingthings;
    livingthings.push_back(&rex);
    livingthings.push_back(&felix);

    for (int i = 0; i < livingthings.size(); ++i)
    {
        livingthings[i]->talk();
    }


    // RedAlien
    // AquaAlien
    // Lasers
    // Spacespace

    std::vector< GameObject * > game_objects;
    // push everything in
    
    while (1)
    {
        for (int i = 0; i < game_objects.size(); ++i)
        {
            gameobjects[i]->run();
        }
        
        // collision detection
        
        // lock screen
        // fill black on screen
        for (int i = 0; i < game_objects.size(); ++i)
        {
            gameobjects[i]->draw();
        }
        // unlock screen
        // flip screen
        
    }
    return 0;
} 
