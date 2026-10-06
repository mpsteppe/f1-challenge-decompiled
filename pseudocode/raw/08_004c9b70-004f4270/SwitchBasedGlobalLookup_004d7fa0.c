int __stdcall sub_4D7FA0(int a1)
{
  int result; // eax

  switch ( a1 )
  {
    case 1:
      result = dword_8AD38C;
      break;
    case 2:
      result = dword_8AD390;
      break;
    case 3:
      result = dword_8AD394;
      break;
    default:
      result = dword_8AD388;
      break;
  }
  return result;
}
