int __stdcall sub_53D310(const char *a1, int a2, int a3, int a4)
{
  int result; // eax

  result = WideStringLinkedListSearch(a1);
  if ( result )
    return sub_5531F0(a2, a3, a4, 0);
  return result;
}
