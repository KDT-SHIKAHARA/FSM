#pragma once

class EnemyEvent {
	EnemyEvent() = default;
	virtual ~EnemyEvent() = default;
public:
	EnemyEvent(const EnemyEvent&) = delete;
	EnemyEvent& operator=(const EnemyEvent&) = delete;

	static EnemyEvent& Instance() {
		static EnemyEvent instance;
		return instance;
	}



private:

};