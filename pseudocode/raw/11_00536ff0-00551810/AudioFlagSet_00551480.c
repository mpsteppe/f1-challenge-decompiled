int __thiscall sub_551480(_DWORD *this)
{
  this[1] = this[1] & 0xFFFF8FFF | 0x1000;
  return TimerAccumulateViaQueryPerformanceCounter(*this);
}
