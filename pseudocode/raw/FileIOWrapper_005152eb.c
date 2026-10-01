int __cdecl sub_5152EB(int a1, float *a2)
{
  int result; // eax

  result = TextureFilterAndLayerCompositing(a2, a1, 1);
  if ( result >= 0 )
    return 0;
  return result;
}
