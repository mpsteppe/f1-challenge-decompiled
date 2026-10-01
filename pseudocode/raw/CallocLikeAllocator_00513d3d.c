void *__cdecl sub_513D3D(int a1)
{
  void *v2; // edx

  if ( !a1 )
    return 0;
  v2 = (void *)AllocAndZeroInit(2);
  if ( v2 )
    memset(v2, 0, 0x40u);
  return v2;
}
