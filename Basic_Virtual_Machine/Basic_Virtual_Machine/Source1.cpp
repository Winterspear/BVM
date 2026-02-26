#include <iostream>
using namespace std;
int R[256]; //registers
int ACC; //Accumulator
int ip = 0; //instruction pointer
int load(string CR)//chosen register
{
	ACC = R[int(CR)];
}
int addValue(string inputValue) {
	if (inputvalue[0] == "R") {
		ACC = ACC + R[int(inputValue.substr(1, inputValue.length() - 1))];
	} else {
		ACC = ACC + int(inputValue);
	}
}
int subValue(string inputValue) {
	if (inputvalue[0] == "R") {
		ACC = ACC - R[int(inputValue.substr(1, inputValue.length() - 1))];
	} else {
		ACC = ACC - int(inputValue);
	}
}
int storeValue(string CR) {
	R[int(CR)] = ACC
}
int CII(int current_instruction) //current Instruction Identifyer
{
	switch (current_instruction) {
	case HLT:
		running = false;
		break;
	case LDA:
		load;
		break;
	case ADD:
		addValue;
		break;
	case SUB:
		subValue;
		break;
	case STO:
		storeValue;
		break;
	case OUT:
		std::cout << ACC;
		break;
	}
}
int main()
{
	typedef enum {
		HLT,
		LDA,
		STO,
		ADD,
		SUB,
		OUT,
		BRA,
		BRP,
		BRZ,
		INP
	}InstructionSet;
	const int program[]{

	}
}