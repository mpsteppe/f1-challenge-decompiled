unsigned int __cdecl sub_519720(_DWORD *a1, int a2, unsigned int *a3, unsigned int a4)
{
  int v4; // ebx
  unsigned int result; // eax
  int v6; // eax
  int v7; // eax

  v4 = a1[96];
  if ( !*(_BYTE *)(v4 + 48) )
  {
    result = (*(int (__cdecl **)(_DWORD *, _DWORD))(a1[97] + 12))(a1, *(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 64) + 56));
    if ( !result )
      return result;
    ++*(_DWORD *)(v4 + 76);
    *(_BYTE *)(v4 + 48) = 1;
  }
  v6 = *(_DWORD *)(v4 + 68);
  if ( !v6 )
  {
LABEL_9:
    *(_DWORD *)(v4 + 52) = 0;
    *(_DWORD *)(v4 + 72) = a1[69] - 1;
    if ( *(_DWORD *)(v4 + 76) == a1[70] )
      ArrayProcessingWithScaling(a1);
    *(_DWORD *)(v4 + 68) = 1;
    goto LABEL_12;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    result = v7 - 1;
    if ( result )
      return result;
    (*(void (__cdecl **)(_DWORD *, _DWORD, int, _DWORD, int, unsigned int *, unsigned int))(a1[98] + 4))(
      a1,
      *(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 64) + 56),
      v4 + 52,
      *(_DWORD *)(v4 + 72),
      a2,
      a3,
      a4);
    result = *(_DWORD *)(v4 + 52);
    if ( result < *(_DWORD *)(v4 + 72) )
      return result;
    result = a4;
    *(_DWORD *)(v4 + 68) = 0;
    if ( *a3 >= a4 )
      return result;
    goto LABEL_9;
  }
LABEL_12:
  (*(void (__cdecl **)(_DWORD *, _DWORD, int, _DWORD, int, unsigned int *, unsigned int))(a1[98] + 4))(
    a1,
    *(_DWORD *)(v4 + 4 * *(_DWORD *)(v4 + 64) + 56),
    v4 + 52,
    *(_DWORD *)(v4 + 72),
    a2,
    a3,
    a4);
  result = *(_DWORD *)(v4 + 52);
  if ( result >= *(_DWORD *)(v4 + 72) )
  {
    if ( *(_DWORD *)(v4 + 76) == 1 )
      PerIndexBufferCopyWithInterleavedOffset(a1);
    *(_DWORD *)(v4 + 64) ^= 1u;
    *(_BYTE *)(v4 + 48) = 0;
    *(_DWORD *)(v4 + 52) = a1[69] + 1;
    result = 2;
    *(_DWORD *)(v4 + 72) = a1[69] + 2;
    *(_DWORD *)(v4 + 68) = 2;
  }
  return result;
}
