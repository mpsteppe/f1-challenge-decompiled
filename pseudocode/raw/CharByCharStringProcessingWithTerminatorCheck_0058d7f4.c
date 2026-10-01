_DWORD *__cdecl sub_58D7F4(unsigned __int8 *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *result; // eax
  _DWORD *i; // ebx
  unsigned __int8 v7; // al

  result = a2;
  for ( i = (_DWORD *)((char *)a2 - 1); (int)result > 0; i = (_DWORD *)((char *)i - 1) )
  {
    v7 = *a1++;
    result = StreamByteOutputWithBufferManagement(v7, a3, a4);
    if ( *a4 == -1 )
      break;
    result = i;
  }
  return result;
}
