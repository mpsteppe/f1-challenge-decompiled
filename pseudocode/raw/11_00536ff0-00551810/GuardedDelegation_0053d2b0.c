int __stdcall sub_53D2B0(const char *a1, int a2, int a3)
{
  int result; // eax

  result = WideStringLinkedListSearch(a1);
  if ( result )
    return TwoFieldSetter_3050(a2, a3);
  return result;
}
