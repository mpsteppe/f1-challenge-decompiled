int __cdecl sub_596BF3(int a1, int a2, int a3)
{
  if ( a3 == 10 && a1 < 0 )
    UintToStringConversion(a1, a2, 10, 1);
  else
    UintToStringConversion(a1, a2, a3, 0);
  return a2;
}
