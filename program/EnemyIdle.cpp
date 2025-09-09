#include "EnemyIdle.h"
#include "Enemy.h"
#include "EnemyPatrol.h"
#include "EnemyChase.h"

void EnemyIdle::Update(float deltaTime)
{

	if (isChase) {
		GetEnemy()->ChangeState<EnemyChase>();
		return;
	}

	frame_ += deltaTime;
	if (frame_ >= k_frameMax) {
		GetEnemy()->ChangeState<EnemyPatrol>();
		return;
	}

}

void EnemyIdle::Enter(){
	GetEnemy()->SetIsMove(false);
}

void EnemyIdle::Exit()
{
	GetEnemy()->SetIsMove(true);
}
