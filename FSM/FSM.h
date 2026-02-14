// FSM.h : Include file for standard system include files,
// or project specific include files.

#pragma once

#include <iostream>

class FSM
{
public:
		FSM();
		~FSM();
		void update(float);
		int getState();

		// These functions are just for ease of use, so we don't have to write changeState(&FSM::STATE_Init) every time.
		void set_STATE_Init() { changeState(&FSM::STATE_Init); }
		void set_STATE_Idle() { changeState(&FSM::STATE_Idle); }
		void set_STATE_Running() { changeState(&FSM::STATE_Running); }

private:
	/* void (FSM::*)(float) 
	functions are always a type - name - (parameters)
	fsm:: is our class name
	* is a pointer to the name of the function
	
	StateFunction is saving the name of the function, so we can call it later using the pointer.
	[ as long as the function matches void (FSM::*)(float) !]
	*/
	using StateFunction = void (FSM::*)(float);
	/*
	"using" is a keyword to create an alias for a type.

	using Health = int;
	int Health;
	[Are the same!]
	*/
	StateFunction currentState;
	
	//These functions are all void - name - (float), it matches the StateFunction!
	void STATE_Init(float);
	void STATE_Idle(float);
	void STATE_Running(float);


public:
	void changeState(StateFunction newState);
};
