int __thiscall sub_566DB0(int *this, int a2)
{
  if ( this[4] )
    return AudioStreamBufferRead(*this, a2, 0);
  if ( sub_587F64(*this, a2, 0) )
    return -1;
  return a2;
}
