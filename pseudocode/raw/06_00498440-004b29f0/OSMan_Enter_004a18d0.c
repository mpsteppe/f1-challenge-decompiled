BOOL sub_4A18D0()
{
  if ( (unsigned __int8)StringSplitLoop(2, aDDevF119992002_19, 420) )
    DebugLogWrite(&dword_8AD25C, aEnteredOsmanEn);
  hObject = CreateMutexA(0, 1, Name);
  return !hObject || GetLastError() == 183;
}
