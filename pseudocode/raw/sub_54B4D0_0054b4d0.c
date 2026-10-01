void __thiscall sub_54B4D0(int this, int a2, int a3, int a4, float a5, float a6, float a7)
{
  *(_DWORD *)(this + 32) = a2;
  *(_DWORD *)(this + 36) = a3;
  *(_DWORD *)(this + 40) = a4;
  InterruptDispatch(a5);
  *(float *)(this + 44) = a5;
  InterruptDispatch(a6);
  *(float *)(this + 48) = a6;
  InterruptDispatch(a7);
  *(float *)(this + 52) = a7;
  BitmaskClear((_DWORD *)this, 64, 0, 0);
}
