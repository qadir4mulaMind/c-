#ifndef PHYSCIS_H
#define PHYSICS_H

namespace Physics{
  double calculateForce(double mass, double acceleration);
  double CalculateKineticEnergy(double mass, double velocity);
  double calculatePotentialEnergy(double mass, double gravity, double height);
}

#endif