int __thiscall sub_566DF0(int *this, int a2)
{
  int v2; // eax
  int v3; // ecx

  v2 = this[4];
  v3 = *this;
  if ( v2 )
    return AudioStreamBufferRead(v3, a2, 1);
  else
    return sub_587F64(v3, a2, 1);
}
