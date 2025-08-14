#include<assert.h>
#include<particle.h>

using namespace Phyengine;

void Particle::integrate(real duration){
    // duration is the dealy time between frames
    assert(duration > 0.0); // checks on runtime of duration is grater than 0

    // Update linear position
    position.addScaledVector(velocity,duration);

    // finding acceleration
    // used, a = F/m formula, where 1/m is inversemass
    Vector3 res_acc = acceleration;
    res_acc.addScaledVector(forceAcc, inversemass);

    // Update linear velocity from acceleration
    // 
    velocity.addScaledVector(res_acc, duration);

    // impose drag
    velocity *= real_pow(damping, duration);


}