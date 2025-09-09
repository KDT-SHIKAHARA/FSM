#pragma once
#include"EnemyState.h"

class EnemyPatrol :public EnemyState {
public:
	void Update(float deltaTime)override;
	void Enter() override;
	void Exit()override;
private:
	bool isChase = false;
};