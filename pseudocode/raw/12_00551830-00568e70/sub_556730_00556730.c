double __stdcall sub_556730(int a1)
{
  if ( a1 + 32 >= dword_8B8E48 + 32 )
    return 0.0;
  else
    return PerformanceCounterTimerWithScaling((double *)&dword_8B6C28[19 * a1 + 608]);
}
