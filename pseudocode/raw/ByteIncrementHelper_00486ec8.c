// positive sp value has been detected, the output may be wrong!
void __userpurge sub_486EC8(char a1@<bl>, int a2@<edi>, int a3, int a4)
{
  *(_BYTE *)(a2 + 94) += a1;
}
