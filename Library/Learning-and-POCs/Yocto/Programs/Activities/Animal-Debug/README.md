# Animal (Debug)

1) Use previously implemented animal app's C++ source files with animal and dog classes but this time those files should be local.
2) Use helloworld app implemented as the first application
3) Use both apps copied into one "new" layer
4) Modify the animal app to output different strings according the parameter passed during the build time.
	Ex
	#IFDEF DEBUG_1
	std::cout << "Dog is barking, Debug 1";
	#ELIF DEBUG_2
	std::cout << "Dog is barking, Debug 2";
	#ELIF DEBUG_3
	std::cout << "Dog is barking, Debug 3";
	#ENDIF
	The customer has following needs as well,
5) You should have 3 recipes to build apps for above three configurations, but have to use same source base and the output name should be same.
6) Consider the maintainability of the project.
	Ex, if dependency modified, or change of source uri, need to change the name of the output file name.
	Hint : bitbake include (Extension of .inc) and a bitbake class (Extension of .bbclass)
7) Customer is planning interchange between 3 configurations in minimum change to the source base
		1 - 1st app with DEBUG_1 and HelloWorld app (The first app you build)
		2 - 2nd app with DEBUG_1 and HelloWorld app (The first app you build)
		3 - 3rd app with DEBUG_1 and HelloWorld app (The first app you build)
		Hint: Package Groups