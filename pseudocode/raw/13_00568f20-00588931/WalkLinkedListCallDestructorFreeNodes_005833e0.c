int __thiscall sub_5833E0(_DWORD *this)
{
  _DWORD *v2; // esi
  _DWORD *v3; // edi
  void *v4; // ebp
  int result; // eax

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    do
    {
      v3 = v2;
      v2 = (_DWORD *)v2[1];
      if ( *((_BYTE *)v3 + 8) )
      {
        v4 = (void *)*v3;
        if ( *v3 )
        {
          SEHGuardedFunctionWithExceptionHandling(*v3);
          FreeWrapper_7bcf(v4);
        }
      }
      FreeWrapper_7bcf(v3);
    }
    while ( v2 );
  }
  result = 0;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  return result;
}
