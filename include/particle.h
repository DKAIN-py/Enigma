#ifndef PARTICLE_H
#define PARTICLE_H

#include<core.h>
#include<precision.h>

using namespace Phyengine;

class Particle{
    protected:
    // Position of particle in space
    Vector3 position;

    // Velocity of parcticle in space
    Vector3 velocity;

    // acceleration of parctilce in space
    Vector3 acceleration;

    // To support some kind of drag
    real damping;

    // because we cant get infinte mass we can make infinte inverse mass
    // i.e, mass = 1/inverse_mass = 0 => inverse_mass = 0
    real inversemass;

    // holds the value of the force to be applied on the on object in next iteration
    Vector3 forceAcc;

    public:
    /**
    * Integrates the particle forward in time by the given amount.
    * This function uses a Newton-Euler integration method, which is a
    * linear approximation of the correct integral. For this reason it
    * may be inaccurate in some cases.
    */
   void integrate(real duration);

};



#endif