float *__stdcall sub_50EE0B(float *a1, float *a2, int a3, float *a4, float *a5, int a6, float *a7)
{
  float *v7; // esi
  int v8; // eax

  if ( a4 )
  {
    if ( a3 )
    {
      ThunkToIndirectCallViaDAT005d7860();
      if ( a2 )
      {
        ThunkViaGlobalFunctionPointer();
        v7 = a1;
        a1[14] = 0.0;
        a1[13] = 0.0;
        a1[12] = 0.0;
        a1[11] = 0.0;
        a1[9] = 0.0;
        a1[8] = 0.0;
        a1[7] = 0.0;
        a1[6] = 0.0;
        a1[4] = 0.0;
        a1[3] = 0.0;
        a1[2] = 0.0;
        a1[1] = 0.0;
        a1[15] = 1.0;
        a1[10] = 1.0;
        a1[5] = 1.0;
        *a1 = 1.0;
        a1[12] = -*a2;
        a1[13] = -a2[1];
        a1[14] = -a2[2];
        ThunkToFUN0050cba3();
        ThunkToFUN0050cba3();
        ThunkToFUN0050cba3();
        a1[12] = a1[12] + *a2;
        a1[13] = a2[1] + a1[13];
        a1[14] = a1[14] + a2[2];
      }
      else
      {
        v7 = a1;
        ThunkViaGlobalFunctionPointer();
        ThunkToFUN0050cba3();
        ThunkToFUN0050cba3();
      }
    }
    else
    {
      v7 = a1;
      a1[14] = 0.0;
      a1[13] = 0.0;
      a1[12] = 0.0;
      a1[11] = 0.0;
      a1[9] = 0.0;
      a1[8] = 0.0;
      a1[7] = 0.0;
      a1[6] = 0.0;
      a1[4] = 0.0;
      a1[3] = 0.0;
      a1[2] = 0.0;
      a1[1] = 0.0;
      *a1 = *a4;
      a1[5] = a4[1];
      v8 = *((_DWORD *)a4 + 2);
      a1[15] = 1.0;
      *((_DWORD *)a1 + 10) = v8;
    }
  }
  else
  {
    v7 = a1;
    a1[14] = 0.0;
    a1[13] = 0.0;
    a1[12] = 0.0;
    a1[11] = 0.0;
    a1[9] = 0.0;
    a1[8] = 0.0;
    a1[7] = 0.0;
    a1[6] = 0.0;
    a1[4] = 0.0;
    a1[3] = 0.0;
    a1[2] = 0.0;
    a1[1] = 0.0;
    a1[15] = 1.0;
    a1[10] = 1.0;
    a1[5] = 1.0;
    *a1 = 1.0;
  }
  if ( a6 )
  {
    ThunkToIndirectCallViaDAT005d7860();
    if ( a5 )
    {
      v7[12] = v7[12] - *a5;
      v7[13] = v7[13] - a5[1];
      v7[14] = v7[14] - a5[2];
      ThunkToFUN0050cba3();
      v7[12] = v7[12] + *a5;
      v7[13] = v7[13] + a5[1];
      v7[14] = v7[14] + a5[2];
    }
    else
    {
      ThunkToFUN0050cba3();
    }
  }
  if ( a7 )
  {
    v7[12] = v7[12] + *a7;
    v7[13] = a7[1] + v7[13];
    v7[14] = a7[2] + v7[14];
  }
  return v7;
}
