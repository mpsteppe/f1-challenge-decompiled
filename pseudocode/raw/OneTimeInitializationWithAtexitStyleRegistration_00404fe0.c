void *sub_404FE0()
{
  if ( (byte_5EA4E0 & 1) == 0 )
  {
    byte_5EA4E0 |= 1u;
    GenericObjectConstructorWithVTable(&unk_5EA440);
    BooleanToIntConversion(InitLoadPathWrapper);
  }
  return &unk_5EA440;
}
