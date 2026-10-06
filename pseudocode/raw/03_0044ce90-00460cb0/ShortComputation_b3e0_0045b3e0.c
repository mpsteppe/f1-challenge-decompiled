_DWORD *__thiscall ShortComputation_b3e0(_DWORD *this, char a2)
{
  DestructorWithResourceCleanup(this);
  if ( (a2 & 1) != 0 )
    FreeWrapper_7bcf(this);
  return this;
}
