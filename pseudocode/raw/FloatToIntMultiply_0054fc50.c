int __thiscall sub_54FC50(_DWORD *this, float a2)
{
  int result; // eax

  result = 16843009 * CRTFtol(a2 * 2.55);
  this[26] = result;
  return result;
}
