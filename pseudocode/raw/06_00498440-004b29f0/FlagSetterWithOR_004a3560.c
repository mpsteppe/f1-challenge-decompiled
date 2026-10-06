int __thiscall sub_4A3560(_DWORD *this, int a2)
{
  int result; // eax

  result = a2;
  this[1] = a2;
  *this |= 2u;
  return result;
}
