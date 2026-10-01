int __stdcall sub_53D2E0(const char *a1, int a2, int a3, int a4, int a5)
{
  int result; // eax

  result = WideStringLinkedListSearch(a1);
  if ( result )
    return sub_553070(a2, a3, a4, a5);
  return result;
}
