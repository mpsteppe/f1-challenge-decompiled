char __thiscall sub_52D9B0(_BYTE *this)
{
  char result; // al

  result = this[9452];
  *(_DWORD *)this = &off_5B47E8;
  if ( result )
    return DeferredDeactivation();
  return result;
}
