int __cdecl sub_58EF5F(_DWORD *a1, int a2)
{
  int v2; // edi

  do
  {
    ++*a1;
    v2 = BufferedByteReader(a2);
  }
  while ( sub_589BF3(v2) );
  return v2;
}
