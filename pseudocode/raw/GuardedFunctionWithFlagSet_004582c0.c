_DWORD *__thiscall sub_4582C0(int this, float a2)
{
  if ( !*(_DWORD *)this )
    return 0;
  *(_BYTE *)(this + 28) = 1;
  return CubicSplineInterpolation((float *)this, a2);
}
