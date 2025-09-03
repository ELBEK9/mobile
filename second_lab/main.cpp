#include <iostream>
# include <string>
# include <algorithm>
# include <memory>
# include < numeric >
# include < stdexcept >

bool isPalindrome ( const std :: string & str ) {
    return std :: equal ( str . begin () , str . begin () + str . size () /2 , str . rbegin () ) ;
    }
    
class BankAccount {
private :
double balance ;

public :
// Constructor to initialize the balance
BankAccount ( double initialBalance ) {
    if ( initialBalance >= 0) {
        balance = initialBalance ;
        } else {
            balance = 0;
        }
    }

// Method to add money to the account
    void deposit ( double amount ) {
        if ( amount > 0) {
            balance += amount ;
        }
    }

// Method to view the current balance
    double getBalance () {
        return balance ;
    }
};

enum class Season {
    SPRING ,
    SUMMER ,
    AUTUMN ,
    WINTER
};

std :: string recommendActivity ( Season currentSeason ) {
    switch ( currentSeason ) {
        case Season :: SPRING : return " Plant flowers ";
        case Season :: SUMMER : return "Go to the beach ";
        case Season :: AUTUMN : return " Rake leaves ";
        case Season :: WINTER : return " Build a snowman ";
        default : return " Rest ";
    }   
}

class Vehicle {
    public :
        void startEngine () {
            std :: cout << " Engine has started ." << std :: endl ;
    }
};

class Car : public Vehicle {
    public :
        void drive () {
            std :: cout << " The car is moving ." << std :: endl ;
    }
};

class IStringable {
    public :
        virtual std :: string toString () const = 0;
        virtual ˜ IStringable () = default ;
};

// " Mixin " class that provides functionality to any IStringable
class Printable {
    public :
        void print ( const IStringable & obj ) {
            std :: cout << obj . toString () << std :: endl ;
    }
};

// Book must implement the IStringable contract
class Book : public IStringable {
    private :
        std :: string title ;
        std :: string author ;
    public :
        Book ( std :: string t , std :: string a ) : title ( t ) , author ( a ) {}

        std :: string toString () const override {
            return "’" + title + "’ by " + author ;
    }
};

class Shape {
public :
    virtual double getArea () const = 0; // Pure virtual function
    virtual ˜ Shape () = default ; // Virtual destructor
};

class Rectangle : public Shape {
    double w , h ;
public :
    Rectangle ( double width , double height ) : w ( width ) , h ( height ) {}
    double getArea () const override { return w * h ; }
};

class Circle : public Shape {
    double r ;
public :
    Circle ( double radius ) : r ( radius ) {}
    double getArea () const override { return 3.14159 * r * r ; }
};



long long calculateSum () {
    long long sum = 0;
    for ( long long i = 1; i <= 1000000000; ++ i ) {
        sum += i ;
    }
    return sum ;
}

void processAge ( int age ) {
    if ( age < 0) {
        throw std :: invalid_argument (" Age cannot be negative .") ;
    }
    std :: cout << " Age processed successfully : " << age << std :: endl ;
}


int main ( int argc , char * argv []) {
    std::cout << " Number of arguments received : " << argc << std::endl ;

    std::cout << " Arguments are:" << std::endl ;
    for ( int i = 0; i < argc ; ++ i ) {

        std::cout << " Argument " << i << ": " << argv [ i ] << std::endl ;
        }
    /*Main function*/
    
    // Q2: What is the primary purpose of the ‘main‘ function? Why is it typically declared as
    // 'static' in Java ?
    // A2: Main is an entry point for your code's execution, it uses static in java so main doesn't loop
    // to itself and start without problems

    // Q3: How does the ‘main‘ function signature differ between C++ and Java in terms of
    // return type, parameters, and access modifiers
    // A3: C++ has return type of int and Java has return type of String. C++ can take two parameters and
    // Java can take only 1. Default access for C++ is private and for Jave package-private(only
    // accessible in the same package)

    // Q4: What does the integer return value from the ‘main‘ function signify? How is a
    //non-zero exit status typically achieved in Java?
    // A4: Integer from main means the output of the code, if it's 0 = success; anything else = problem
    // In Java to get the same thing you need to use System.exit("insert your desired output here")

    std::cout <<"2 Variables"<< std::endl ;
    int a = 10;
    int b = 20;

    std::cout << " Before swap : a = " << a << ", b = " << b << std::endl ;

    a = a + b ;
    b = a - b ;
    a = a - b ;
    std::cout << " After swap : a = " << a << ", b = " << b << std::endl ;
    /*Variables*/

    // Q2: Explain the difference between primitive types (like ‘int‘, ‘double‘) and reference
    //types (objects, pointers) in terms of memory allocation and storage.
    // A2: Primitive types directly store the values and reference types just give address where
    // the value is stored

    // Q3: What is ’scope’ in the context of variables? Describe local scope (within a method-
    ///function) and class-level/static scope.
    // A2: Scope is an area where the code can be accessed and used. Local scope is specific part
    // of code - for example if or for statements

    // Q4: Both C++ and Java are statically-typed languages. Explain what this means and
    //contrast it with dynamic typing
    // A4: Statically-typed languages check typos before runtime and dynamic during runtime,
    // so static detects errors quicker. Statically-typed languages are less flexible as all
    // types should be fixed and in dynamic types can change

    int n1 = 0 , n2 = 1 , nextTerm = 0;

    std::cout << " First 10 Fibonacci numbers : ";

    for(int i=1; i<=10; ++i) {
        if(i==1) {
            std::cout << n1 << " ";
            continue ;
            }
        if(i == 2) {
            std::cout << n2 << " ";
            continue ;
            }
        nextTerm = n1 + n2 ;
        n1 = n2 ;
        n2 = nextTerm ;

        std::cout << nextTerm << " ";
        }
    std::cout << std::endl ;
    /*Control Flow*/

    //Q2: Explain the difference between a ‘while‘ loop and a ‘do-while‘ loop. Why might one
    //be chosen over the other?
    //A2: While checks before executing and do while executes and then checks, you might want to
    // use do while if you always need at least 1 output

    //Q3: What is a ‘switch‘ statement? Discuss the role of ‘case‘, ‘break‘, and ‘default‘ labels
    //within a switch block.
    //A3: Switch is like an if statement. Case is just like one of the ifs, break is used to stop
    // the switch statement and default is used when none of cases are met.

    //Q4: Describe ’short-circuit evaluation’ for logical AND (‘‘) and logical OR (‘——‘) operators.
    //Provide an example where this behavior is useful.
    //A4: For logical and if first if false, everything is false. For logical or if first statement is
    // true, everything is true.

    std::cout << " madam is palindrome ? " <<
        (isPalindrome(" madam ") ? " true " : " false") << std::endl ;
    std :: cout << " hello is palindrome ? " <<
        (isPalindrome(" hello ") ? " true " : " false") << std::endl ;
    /* Functions / Methods*/

    //Q2: Contrast how arguments are passed to functions/methods in C++ and Java. Discuss
    //’pass-by-value’, ’pass-by-pointer’ (C++), ’pass-by-reference’ (C++),
    //and how Java passes objectreferences by value
    //A2: In C++ when you pass by value - you pass its copy, by pointer - you pass its address, 
    // or by reference - you pass its alias or alt name. In Java everything is pass by value, 
    // but when you pass objects it’s the reference that gets copied, 
    // so changes inside can affect the object.
    
    //Q3: Explain the concept of function/method overloading. What parts of the function
    //signature must be different for overloading to be valid in C++ and Java?
    //A3: Overloading means same function name but different parameter lists.
    //In C++ and Java you must change number or type of parameters.
    //Return type alone is not enough for overloading.
    
    //Q4: What is recursion? What is a ”base case” and why is it essential for any recursive
    //function?
    //A4: Recursion is when a function calls itself to solve smaller parts of a problem.
    //A base case is the stopping point that prevents infinite calls, 
    //it’s needed so the recursion ends.





    /**
    * @brief This is a documentation - style comment ( Doxygen format ).
    * It explains the purpose of the main function .
    * @return int Exit status of the program .
    */
    
    // This is a single - line comment .
    int x = 5; // Useful for explaining a specific line .

    /*
    This is a multi - line comment .
    It can span several lines and is useful for
    longer explanations .
    */
    std::cout << " Comments provide context ." << std::endl ;
    /* Comments*/

    //Q2: Why are comments important for code maintainability, 
    //especially when working in a team?
    //A2: Comments help others understand what the code is doing,
    //make teamwork easier, and save time when fixing or adding features.
    
    //Q3: What is the purpose of documentation comment systems like 
    //Javadoc for Java and Doxygen for C++? 
    //A3: They generate structured documentation from special comments,
    //so you can easily create guides and API docs for others to use your code.
    
    //Q4: Discuss the philosophy ”Good code is self-documenting.” 
    //When might comments still be necessary even if the code is very clear?
    //A4: Clear code shows intent without comments, but comments are 
    //still needed for complex logic, special cases,
    //or explaining why something is done a certain way.

    BankAccount myAccount (100.50) ;
    std::cout << " Initial balance : " << myAccount.getBalance() << std::endl ;
    
    myAccount.deposit (50.25);
    std::cout << " Balance after deposit : " << myAccount.getBalance() << std::endl ;
    /* Classes */
    
    //Q2: What is the difference between a ‘class‘ and an ‘object‘ (or instance)?
    //A2: A class defines structure and behavior,
    //an object is the actual thing created.
    
    //Q3: Explain the purpose of ‘public‘, ‘private‘, and ‘protected‘ access specifiers.
    //A3: Public means anyone can use it, private means only inside the class,
    //and protected means inside the class and subclasses (and in C++ also friends).
    
    //Q4: What is a constructor? What is a default constructor, 
    //and when is it provided automatically?
    //A4: A constructor is a special method that runs when you make an object.
    //A default constructor has no parameters and is created automatically
    //if you don’t write any constructor yourself.


    Season now = Season::AUTUMN;
    std::cout << "It ’s autumn ! Let ’s: " << recommendActivity(now) << std::endl ;
    /* Enums */

    //Q2: What are the main advantages of using enums instead of string or 
    //integer constants for representing a fixed set of values?
    //A2: Enums make code easier to read, less errors, and safer 
    //because only the allowed values can be used,
    //unlike strings or plain ints which can take anything.
    
    //Q3: In what ways can enums improve the type safety and self-documentation of your code?
    //A3: Enums force you to use valid values, so you can’t pass a wrong string or number.
    //They also make the code self-explaining since the names show the meaning.
    
    //Q4: Compare the capabilities of enums in Java and C++. For instance, can they have
    //methods or fields? How do they differ in terms of type safety from older C-style enums?
    //A4: In C++ old enums are just ints, so not type-safe. Modern C++ (enum class) is type-safe.
    //Java enums are more powerful, they can have fields and methods like real classes.


    Car myCar;
    myCar.startEngine(); // Inherited from Vehicle
    myCar.drive(); 
    /* Inheritance */

    //Q2: Explain the ”is-a” relationship in inheritance and contrast it with 
    //the ”has-a” relationship (composition).
    //A2: "Is-a" means one class is a type of another (like Dog is-an Animal).
    //"Has-a" means a class uses another as a part (like Car has-an Engine).
    
    //Q3: What is method overriding? Explain the role of keywords like 
    //‘virtual‘/‘override‘ in C++ and the ‘@Override‘ annotation in Java.
    //A3: Overriding means a subclass gives its own version of a method from the parent.
    //In C++ you mark parent methods as virtual and can use override to be clear.
    //In Java you use @Override to show you’re replacing a parent method.
    
    //Q4: What is the ”Diamond Problem” related to multiple inheritance? Explain how C++
    //addresses it (e.g., virtual inheritance) versus how Java avoids it by using interfaces.
    //A4: The Diamond Problem happens when a class inherits from two parents that share the same base,
    //causing confusion which copy to use. C++ fixes it with virtual inheritance,
    //and Java avoids it because classes can’t have multiple parents, only multiple interfaces.

    Book myBook (" The Hobbit ", "J.R.R. Tolkien ") ;
    Printable p ;
    p . print ( myBook ) ; 
    /* Mixins & Interfaces */

    //Q2: What is the primary goal of patterns like mixins or interfaces with default methods?
    //How do they promote code reuse without forcing a strict ’is-a’ hierarchy?
    //A2: They let you share behavior across classes without needing them all to be in one inheritance chain.
    //This way you can add features flexibly without forcing an "is-a" relationship.
    
    //Q3: How can Java’s ‘default‘ methods in interfaces be used to achieve 
    //a similar outcome to the mixin pattern?
    //A3: Default methods let interfaces have code inside them, so classes can 
    //"mix in" that behavior just by implementing the interface, without writing the same code everywhere.
    
    //Q4: Discuss the trade-offs between using inheritance, composition, 
    //and mixin-like patterns for adding functionality to a class.
    //A4: Inheritance is simple but can make rigid hierarchies.
    //Composition is more flexible since you build classes from parts.
    //Mixins/interfaces give reusable behavior but can make code harder to follow if overused.

    std :: vector < std :: unique_ptr < Shape > > shapes ;
    shapes . push_back ( std :: make_unique < Rectangle >(10 , 5) ) ;
    shapes . push_back ( std :: make_unique < Circle >(3) ) ;
    
    for ( const auto & shape : shapes ) {
        std :: cout << " Area : " << shape - > getArea () << std :: endl ;
    }
    /* Polymorphism */

    //Q2: Differentiate between compile-time (static) polymorphism and runtime (dynamic)
    //polymorphism. Give a clear example of each (e.g., method overloading vs. method overriding).
    //A2: Compile-time polymorphism is decided at compile, like method overloading or operator overloading.
    //Runtime polymorphism is decided when the program runs, like method overriding with virtual functions.
    
    //Q3: What is an ‘abstract class‘? What is an ‘interface‘ (in Java) or a fully abstract class
    //(in C++)? When would you use one over the other?
    //A3: An abstract class can’t be created directly and may have both normal and abstract methods.
    //An interface (Java) or pure abstract class (C++) has only abstract stuff (no full code, except default methods in Java).
    //Use abstract class when you want shared code + rules, interface when you just want a contract.
    
    //Q4: Explain how interfaces in Java and abstract classes with only pure virtual functions
    //in C++ are used to achieve polymorphism.
    //A4: They let you write code that works on the base type but can use any subclass that implements it.
    //This way the program can handle different objects in a uniform way at runtime.

    std :: cout << " Main thread : Starting calculation ..." << std :: endl ;
    
    // std :: async launches the task , returning a std :: future
    std :: future < long long > sumFuture = std :: async ( std :: launch :: async , calculateSum ) ;
    
    std :: cout << " Main thread : Waiting for result ..." << std :: endl ;
    
    // .get () blocks until the future has a value and returns it
    long long result = sumFuture . get () ;
    
    std :: cout << " Main thread : The calculated sum is: " << result << std :: endl ;
    /* Async Operations */
    
    //Q2: What is the primary problem that asynchronous programming aims to solve,
    //particularly in applications with I/O operations (like network requests or file access)?
    //A2: It solves the problem of waiting, instead of blocking the whole program while I/O finishes,
    //async lets other code run and come back when the result is ready.
    
    //Q3: Explain the difference between parallel and concurrent execution.
    //A3: Parallel means tasks literally run at the same time on different processors/cores.
    //Concurrent means tasks take turns and overlap in progress, but not always truly at the same instant.
    
    //Q4: What is a ‘Future‘ or ‘Promise‘? Describe its role in managing the result of an
    //asynchronous operation in both Java (‘Future‘/‘CompletableFuture‘) and C++ (‘std::future‘).
    //A4: A Future/Promise is like a placeholder for a value that will be ready later.
    //In Java you use Future or CompletableFuture to wait or chain actions,
    //and in C++ std::future holds the result from async tasks.

    int userAge = -5;
    try {
        std :: cout << " Processing age: " << userAge << std :: endl ;
        processAge ( userAge ) ;
    }
    catch ( const std :: invalid_argument & e ) {
    // Catches the specific exception type
    std :: cerr << " Error : " << e . what () << std :: endl ;
    }

    std :: cout << " Program continues ." << std :: endl ;
    /* Exceptions */

    //Q2: Explain the purpose of the ‘try‘, ‘catch‘, and ‘finally‘ blocks. How does C++ achieve
    //the goal of the ‘finally‘ block using the RAII (Resource Acquisition Is Initialization) pattern?
    //A2: try is where you put risky code, catch handles errors if they happen,
    //and finally runs no matter what (cleanup). In C++ there’s no finally,
    //instead RAII makes objects free resources automatically when they go out of scope.
    
    //Q3: Explain the difference between ’checked’ and ’unchecked’ exceptions in Java. Does
    //C++ make this distinction in its type system?
    //A3: Checked exceptions in Java must be declared/handled, unchecked (RuntimeException)
    //don’t have to be. C++ doesn’t split them this way, all exceptions are unchecked.
    
    //Q4: What are the advantages of using exceptions for error handling over traditional
    //methods like returning error codes? What are some potential disadvantages or pitfalls?
    //A4: Advantages: cleaner code, errors can’t be ignored easily, separate normal flow from error handling.
    //Disadvantages: can hurt performance, make control flow harder to follow, and overusing them makes messy code.

    return 0;
}