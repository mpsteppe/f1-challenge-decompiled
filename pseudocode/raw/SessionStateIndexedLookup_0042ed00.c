double __thiscall sub_42ED00(int *this, int a2)
{
  double result; // st7

  result = RatioCalculator(this + 1628, this[16 * a2 + 753], this[1425]);
  if ( a2 == 43 )
    return -result;
  return result;
}
