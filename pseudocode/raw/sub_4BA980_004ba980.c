_DWORD *__thiscall sub_4BA980(_DWORD *this, char a2)
{
  int v3; // esi
  int *v4; // eax
  _DWORD *v5; // ebx
  _DWORD *v6; // edi

  v3 = a2 != 0 ? 0 : 2;
  v4 = (int *)OperatorNewNhMallocWrapper(884 * v3 + 4);
  if ( v4 )
  {
    v5 = v4 + 1;
    *v4 = v3;
    v6 = v4 + 1;
    if ( v3 - 1 >= 0 )
    {
      do
      {
        PassthroughWrapper_f670(v6);
        v6 += 221;
        --v3;
      }
      while ( v3 );
    }
    *this = v5;
    return this;
  }
  else
  {
    *this = 0;
    return this;
  }
}
