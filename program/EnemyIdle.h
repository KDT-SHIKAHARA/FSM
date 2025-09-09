#pragma once
#include"EnemyState.h"

class EnemyIdle : public EnemyState {
public:
	EnemyIdle() : frame_(0), isChase(false) {};
	void Update(float deltaTime)override;
	void Enter() override;
	void Exit()override;
private:
	static constexpr float k_frameMax = 60;
	float frame_;
	bool isChase;
};