void __cdecl sub_58C232(int a1, int a2)
{
  if ( a1 >= 20 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 32));
  else
    CritSectLeave(a1 + 28);
}
