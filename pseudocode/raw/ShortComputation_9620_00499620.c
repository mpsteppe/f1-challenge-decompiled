int __thiscall sub_499620(int this, char a2)
{
  if ( *(_BYTE *)(this + 12) )
    FreeWrapper_7bcf(*(LPVOID *)this);
  if ( (a2 & 1) != 0 )
    FreeWrapper_7bcf((LPVOID)this);
  return this;
}
