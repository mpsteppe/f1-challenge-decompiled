int (__cdecl *sub_587B97())(int, int, int, int, int)
{
  int (__cdecl *result)(int, int, int, int, int); // eax

  result = CfltcvtCRTFloatConversionDispatch;
  off_5E6734[0] = sub_58BD29;
  off_5E6730[0] = (int (*)())CfltcvtCRTFloatConversionDispatch;
  off_5E6738[0] = (int (*)())sub_58BD8F;
  off_5E673C[0] = (int (*)())sub_58BCCF;
  off_5E6740[0] = sub_58BD77;
  off_5E6744 = (int (*)())CfltcvtCRTFloatConversionDispatch;
  return result;
}
