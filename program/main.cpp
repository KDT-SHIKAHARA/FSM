#include"GameManager.h"
#include<iostream>
#include"Input.h"
#include"TitleState.h"

int main() {
	GameManager gameManagaer;
	float deltaTime = 0;
	gameManagaer.ChangeState(std::make_unique<TitleState>());

	try
	{
		while (true) {
			gameManagaer.Update(deltaTime);

			if (Input::GetChar() == 'e') {
				break;
			}
		}

	}
	catch (const char* text)
	{
		std::cout << text << std::endl;
	}

}