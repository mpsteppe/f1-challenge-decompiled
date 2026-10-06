LPVOID __thiscall sub_414370(LPVOID *this)
{
  LPVOID result; // eax

  result = *this;
  if ( *this )
    return (LPVOID)FreeWrapper_7bcf(*this);
  return result;
}
