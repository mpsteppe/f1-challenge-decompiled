_DWORD *__thiscall sub_48C070(_DWORD *this, int a2)
{
  ConstructorWithStringCopy((int)this, 0, 0, 0, 0, 0, 0);
  this[194] = a2;
  *((_BYTE *)this + 772) = 1;
  *((_BYTE *)this + 773) = 1;
  this[197] = 1;
  *this = &off_5ABF88;
  this[198] = 0;
  this[195] = 0;
  this[196] = 0;
  return this;
}
