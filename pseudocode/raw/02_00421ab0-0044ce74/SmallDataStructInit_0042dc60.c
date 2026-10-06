_DWORD *__thiscall sub_42DC60(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 30;
  this[5] = 42;
  return result;
}
