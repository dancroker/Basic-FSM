// FSM.cpp : Defines the entry point for the application.
//

#include "FSM.h"

FSM::FSM()
{
	std::cout << getState() << std::endl;
	currentState = &FSM::STATE_Init;
}

FSM::~FSM()
{

}

void FSM::update(float dt)
{
	std::cout << "Updating FSM. Current state: " << getState() << std::endl;
	/*
	"This" is the memory address of the object calling the function.
	so an instance of FSM is what this is referring to.
	
	FSM fsm      | CAR genericCar
	this == &fsm | this == &genericCar
	*/
	(this->*currentState)(dt);
}

int FSM::getState()
{
	return 1;
}

void FSM::STATE_Init(float dt)
{
	std::cout << "State: Init" << std::endl;
}

void FSM::STATE_Idle(float dt)
{
	std::cout << "State: Idle" << std::endl;
}

void FSM::STATE_Running(float dt)
{
	std::cout << "State: Running" << std::endl;
}

void FSM::changeState(StateFunction newState)
{
	currentState = newState;
}

//-----------------------------------------------------------------------------

int main()
{
	std::cout << "Hello CMake." << std::endl;
	FSM fsm;
	while (true)
	{
		fsm.update(0.0f);
		fsm.set_STATE_Idle();
	}
	return 0;
}
