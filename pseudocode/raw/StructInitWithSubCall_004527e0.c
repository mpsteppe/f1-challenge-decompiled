int __thiscall sub_4527E0(int *this, int a2, int a3)
{
  int result; // eax

  *this = 0;
  result = SwapAndReinit(this + 1, a2, a3);
  this[8] = 0;
  this[7] = 0;
  return result;
}
