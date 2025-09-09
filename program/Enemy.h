#pragma once
#include<memory>
#include"EnemyState.h"

class Enemy : std::enable_shared_from_this<Enemy> {
public:
	void Update(float deltaTime) {
		state_->Update(deltaTime);
	}

	template<typename T>
	void ChangeState() {
		if (state_) {
			state_->Exit();
		}
		state_ = std::make_unique<T>();
		state_->SetEnemy(shared_from_this());
		state_->Enter();
	}

	void SetIsMove(bool a_isMove)
	{
		isMove = a_isMove;
	}

private:
	bool isMove = true;
	std::unique_ptr<EnemyState> state_;
};