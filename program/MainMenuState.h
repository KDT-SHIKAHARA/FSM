#pragma once
#include"GameState.h"
#include"GameManager.h"
#include<iostream>
#include<string>
#include"InGame.h"

class MainMenuState : public GameState {
public:
	void OnEnter(GameManager* manager)override {
		std::cout << "メインメニュー画面を開始" << std::endl;
	}

	void OnUpdate(GameManager* manager, float deltaTime) {
		if (Input::GetChar() == 't') {
			manager->ChangeState(std::make_unique<InGame>());
		}
	}

	void OnExit(GameManager* manager) {
		std::cout << "メインメニュー画面を終了" << std::endl;
	}

	const std::string GetName()const override { return "MainMenuState"; }
};
