int __stdcall sub_46E5C0(int a1)
{
  _BYTE v2[256]; // [esp+0h] [ebp-100h] BYREF

  PathBuilderWithBackslash(256);
  return ValidateVehicleConfigurationFile((char **)&dword_7C73E8, (int)v2, 1);
}
