// positive sp value has been detected, the output may be wrong!
void __usercall sub_47E384(char a1@<bl>, int a2@<edi>)
{
  *(_BYTE *)(a2 + 94) += a1;
}
