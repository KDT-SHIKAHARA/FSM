#pragma once
#include<memory>

class Enemy;
class EnemyState {
public:
	virtual ~EnemyState() = default;
	void SetEnemy(std::shared_ptr<Enemy> a_enemy) 
	{
		enemy_ = a_enemy;
	}
	virtual void Update(float deltaTime) = 0;
	virtual void Enter() = 0;
	virtual void Exit() = 0;
	std::shared_ptr<Enemy> GetEnemy() {
		return enemy_.lock();
	}
protected:
	std::weak_ptr<Enemy> enemy_;
};

