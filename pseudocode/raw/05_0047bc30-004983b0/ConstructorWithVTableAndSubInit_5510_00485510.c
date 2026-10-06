LPVOID *__thiscall ConstructorWithVTableAndSubInit_5510(LPVOID *this, char a2)
{
  *this = &off_5AB4A0;
  InitWithVTableCleanup(this);
  if ( (a2 & 1) != 0 )
    FreeWrapper_7bcf(this);
  return this;
}
