void __thiscall sub_4F03E0(int *this, float a2)
{
  int v3[108]; // [esp+8h] [ebp-1B0h] BYREF

  if ( UtilityFunction_3d50(dword_7CD25C, *(_DWORD *)(*this + 18580), (int)v3, a2) )
    VehiclePhysicsTimeStep(*this, (int)v3, a2);
}
