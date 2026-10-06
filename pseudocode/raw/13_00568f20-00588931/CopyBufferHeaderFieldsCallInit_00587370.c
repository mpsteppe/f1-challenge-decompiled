int __thiscall sub_587370(int this, int a2)
{
  BufferWriteWithParams(a2 + 4);
  *(_DWORD *)(this + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(this + 20) = *(_DWORD *)(a2 + 20);
  *(_BYTE *)(this + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(this + 25) = *(_BYTE *)(a2 + 25);
  return this;
}
