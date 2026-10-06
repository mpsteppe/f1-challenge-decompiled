int __thiscall sub_4F7440(int this)
{
  int result; // eax

  StringCopyWithBufferRealloc(byte_5EA438);
  result = -1;
  *(_DWORD *)(this + 8) = -1;
  *(_DWORD *)(this + 12) = -1;
  *(_BYTE *)(this + 16) = 0;
  return result;
}
