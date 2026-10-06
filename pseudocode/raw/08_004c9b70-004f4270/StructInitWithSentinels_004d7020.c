_DWORD *__thiscall sub_4D7020(_DWORD *this)
{
  this[1] = -1;
  *this = 0;
  this[7] = -1;
  this[6] = 0;
  this[3] = 0;
  this[5] = 0;
  ArrayBlockCleanup(this);
  return this;
}
