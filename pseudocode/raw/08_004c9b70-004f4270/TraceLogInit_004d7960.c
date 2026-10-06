int __thiscall sub_4D7960(int *this)
{
  int result; // eax
  const CHAR *v3; // eax
  const char *v4; // eax
  _BYTE v5[256]; // [esp+4h] [ebp-100h] BYREF

  result = *this;
  if ( *this > 0 )
  {
    if ( result > 2 )
      *this = 2;
    if ( this[1] )
      return StringFormatWithNestedIO(this[1], aTraceLevelD);
    v3 = dword_5EC438;
    if ( !dword_5EC438 )
      v3 = byte_5EA438;
    CreateDirectoryAWrapper(v3);
    v4 = dword_5EC438;
    if ( !dword_5EC438 )
      v4 = byte_5EA438;
    StringFormatWithBufferOverflowCheck(v5, "%strace.txt", v4);
    result = sub_587DB0(v5, aW);
    this[1] = result;
    if ( result )
      return StringFormatWithNestedIO(this[1], aTraceLevelD);
    else
      *this = 0;
  }
  return result;
}
