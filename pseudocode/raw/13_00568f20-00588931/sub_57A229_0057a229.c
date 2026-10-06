char __usercall sub_57A229@<al>(char result@<al>, int a2@<ecx>)
{
  *(_BYTE *)(a2 + 43) = result;
  *(_BYTE *)(a2 + 44) = result;
  return result;
}
