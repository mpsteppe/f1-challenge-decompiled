_DWORD *sub_4D0030()
{
  _DWORD *v0; // eax
  int v1; // ecx

  GlobalDataStructInitWithFilePaths(dword_8ACEE0);
  unk_8ACFC0 = 0;
  unk_8ACFC4 = 0;
  dword_8ACFCC = 0;
  unk_8ACFD0 = 0;
  dword_8ACFD8 = 0;
  unk_8ACFDC = 0;
  dword_8ACEE0[41] = 0;
  dword_8ACEE0[42] = 0;
  dword_8ACF8C = 0x7FFFFFFF;
  flt_8ACF90 = 0.0;
  flt_8ACF94 = 0.0;
  unk_8ACF98 = 1172373504;
  flt_8ACF9C = 1.0;
  byte_8ACFA0 = 0;
  flt_8ACFB4 = 0.0;
  byte_8ACFA3 = 0;
  flt_8ACFB0 = 0.0;
  unk_8ACFE8 = 0;
  dword_8ACFEC = 0;
  dword_8ACFF0 = 0;
  unk_8ACFF4 = 0;
  unk_8ACFF8 = 0;
  unk_8ACFFC = 0;
  unk_8AD000 = 0;
  unk_8AD004 = 0;
  memset(byte_8AD008, 0xFFu, 0x68u);
  unk_8AD070 = -1;
  unk_8AD072 = -1;
  dword_8AD074 = 0;
  dword_8AD078 = 0;
  dword_8AD07C = 0;
  dword_8AD080 = 0;
  dword_8AD084 = 0;
  unk_8AD088 = 0;
  unk_8AD08C = 0;
  v0 = &unk_8AD160;
  v1 = 52;
  do
  {
    *(v0 - 52) = 0;
    *v0++ = 0;
    --v1;
  }
  while ( v1 );
  return dword_8ACEE0;
}
