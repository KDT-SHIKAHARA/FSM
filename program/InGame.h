#pragma once
#include"GameState.h"
#include"GameManager.h"
#include<iostream>
#include<string>
#include"Result.h"

class InGame: public GameState {
public:
	void OnEnter(GameManager* manager)override {
		std::cout << "ゲーム画面を開始" << std::endl;
	}

	void OnUpdate(GameManager* manager, float deltaTime) {
		if (Input::GetChar() == 't') {
			manager->ChangeState(std::make_unique<Result>());
		}
	}

	void OnExit(GameManager* manager) {
		std::cout << "ゲーム画面を画面を終了" << std::endl;
	}

	const std::string GetName()const override { return "InGame"; }
};
