int sub_4B41D0()
{
  float *v0; // esi
  int result; // eax

  v0 = dword_8AB6EC;
  if ( dword_8AB6EC )
  {
    DestroyUIWidgetHierarchy((int)dword_8AB6EC);
    return FreeWrapper_7bcf(v0);
  }
  return result;
}
