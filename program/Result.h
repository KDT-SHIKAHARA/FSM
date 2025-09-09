#pragma once
#include"GameState.h"
#include"GameManager.h"
#include<iostream>
#include"TitleState.h"
#include <exception>


class Result : public GameState {
public:
	void OnEnter(GameManager* manager)override {
		std::cout << "result画面を開始" << std::endl;
	}

	void OnUpdate(GameManager* manager, float deltaTime) {
		if (Input::GetChar() == 't') {
			OnExit(manager);
			throw "ゲーム終了";
		}
	}

	void OnExit(GameManager* manager) {
		std::cout << "result画面を終了" << std::endl;
	}

	const std::string GetName()const override { return "result"; }
};
