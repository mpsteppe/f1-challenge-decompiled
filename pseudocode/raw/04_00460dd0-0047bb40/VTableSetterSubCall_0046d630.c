int __thiscall VTableSetterSubCall(LPVOID *this)
{
  *this = &off_59FC08;
  return InitWithVTableCleanup(this);
}
