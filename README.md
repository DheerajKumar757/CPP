# CPP
This repo will explore important cpp topics.

Creation of Objects :
When the object of class is created, before calling the 
construtor of the class, construtor of all the members
are called. Construtor of class will only be called at the end.
If there are multiple members then the order of construtor call
is from top to down. Contrutor of the top member will be called
first and the constructor of the last member will be called at
the end.

Destruction of Objects :
When the object of a class containing multiple member variables 
is destroyed then first of all destructor of the class itself 
is called. Thereafter member variables destructor are called.
Among the members first of all the last member destructor will 
be called and at the end top member destructor will be called. 

