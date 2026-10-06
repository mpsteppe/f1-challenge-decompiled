bool __stdcall sub_5874D0(int a1, _DWORD *a2)
{
  int v2; // eax

  v2 = OperatorNewNhMallocWrapper(a1);
  *a2 = v2;
  return v2 != 0;
}
