int __stdcall sub_42BDA0(double a1)
{
  int result; // eax

  sub_5895A2(a1 * 400.0);
  result = CRTFtol(a1 * 400.0);
  dword_7C5694 = result;
  return result;
}
