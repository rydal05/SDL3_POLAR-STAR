#ifndef BULLET_H
#define BULLET_H

/*
RESPONSIBILITIES OF A BULLET:

1: Use math to determine path of travel using functions and whatever else
2: Manage rendering style PER BULLET
3: Maintain info that is pertinent per bullet such as damage, travel speed, etc.
4: Handle and reconcile collisions
5: Handle and reconcile ownership
*/

#include "superclasses/Entity.h"

class Bullet : public Entity {
public:
	Bullet();
	explicit Bullet(const char *filepath) : Entity(filepath) {}
	~Bullet() = default;

	virtual void Update(double dt) = 0;
	virtual void Render() = 0;

	void move(float x, float y); // explicit placing at specified location on screen`

	void travel();
	bool collision(); // defines how bullets interact with colliding with things (hitbox size for example)
	void onHit();	  // determines on hit effects and other functions that follow
	bool offScreen() {
		const SDL_FRect pos = m_sprite->get_dst();
		return pos.x > GameDefs::WindowWidth || pos.x + pos.w < 0.0f ||
			   pos.y > GameDefs::WindowHeight || pos.y + pos.h < 0.0f;
	} // reports if offscreen
	void endOfLifetime() {
		pendingDeletion = true;
	}

	bool isEndOfLifetime() const { return pendingDeletion; }

protected:
	bool pendingDeletion = false;
};

#endif