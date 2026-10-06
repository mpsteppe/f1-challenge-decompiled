// positive sp value has been detected, the output may be wrong!
int __userpurge sub_44F062@<eax>(char a1@<bl>, int a2@<edi>, int a3, int a4, int a5)
{
  *(_BYTE *)(a2 + 94) += a1;
  return -1;
}
