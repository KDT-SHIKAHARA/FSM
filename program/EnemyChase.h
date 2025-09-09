#pragma once
#include"EnemyState.h"

class EnemyChase : public EnemyState {
public:
	void Update(float deltaTime)override;
	void Enter()override;
	void Exit()override;
private:

};