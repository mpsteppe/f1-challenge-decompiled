int __thiscall sub_57A570(int *this, char a2)
{
  int result; // eax

  result = *this;
  *(_BYTE *)(*this + 93) = a2;
  return result;
}
