LPVOID *__thiscall ObjectConstructor_56f0(LPVOID *this, char a2)
{
  *this = &off_5A9660;
  InitWithVTableCleanup(this);
  if ( (a2 & 1) != 0 )
    FreeWrapper_7bcf(this);
  return this;
}
