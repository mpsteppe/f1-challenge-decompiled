// positive sp value has been detected, the output may be wrong!
void *__thiscall sub_59A371(void *this, char a2)
{
  int v4; // [esp-4h] [ebp-8h]

  ((void (__stdcall *)(int))loc_599D17)(v4);
  if ( (a2 & 1) != 0 )
    FreeWrapper_7bcf(this);
  return this;
}
