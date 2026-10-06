int __thiscall sub_4CADA0(void *this)
{
  if ( sub_588410(this, aZero) )
  {
    if ( !sub_588410(this, aOne) )
      return 2;
    if ( !sub_588410(this, aSrccolor) )
      return 3;
    if ( !sub_588410(this, aInvsrccolor) )
      return 4;
    if ( !sub_588410(this, aSrcalpha) )
      return 5;
    if ( !sub_588410(this, aInvsrcalpha) )
      return 6;
    if ( !sub_588410(this, aDstcolor) )
      return 9;
    if ( !sub_588410(this, aInvdstcolor) )
      return 10;
    if ( !sub_588410(this, aDstalpha) )
      return 7;
    if ( !sub_588410(this, aInvdstalpha) )
      return 8;
    if ( (unsigned __int8)StringSplitLoop(1, aDDevF119992002_25, 162) )
      DebugLogWrite(&dword_8AD25C, aUnknownBlendMo);
  }
  return 1;
}
