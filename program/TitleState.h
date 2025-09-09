#pragma once
#include"GameState.h"
#include"GameManager.h"
#include<iostream>
#include<string>
#include"MainMenuState.h"
#include"Input.h"

class TitleState : public GameState {
public:
	void OnEnter(GameManager* manager)override {
		std::cout << "タイトル画面を開始" << std::endl;
	}

	void OnUpdate(GameManager* manager, float deltaTime) {
		if (Input::GetChar() == 't') {
			manager->ChangeState(std::make_unique<MainMenuState>());
		}
	}

	void OnExit(GameManager* manager) {
		std::cout << "タイトル画面を終了" << std::endl;
	}

	const std::string GetName()const override { return "Title"; }
};
