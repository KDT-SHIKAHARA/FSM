#pragma once
#include<memory>
#include"GameState.h"

class GameManager {
	std::unique_ptr<GameState> currentState_;
	float gameTime_;
	bool isRunning_;
public:
	GameManager() :gameTime_(0.0), isRunning_(true){}
	virtual ~GameManager() = default;

	void ChangeState(std::unique_ptr<GameState> newState) {
		if (currentState_) {
			currentState_->OnExit(this);
		}
		currentState_ = std::move(newState);
		currentState_->OnEnter(this);
	}

	void Update(float deltaTime) {
		gameTime_ += deltaTime;
		if (currentState_) {
			currentState_->OnUpdate(this, deltaTime);
		}

	}

};