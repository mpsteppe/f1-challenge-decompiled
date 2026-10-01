int __thiscall SuspensionFloatClamp(int this)
{
  _DWORD *v2; // edi
  float *v3; // ecx
  double v4; // st7
  float v5; // eax
  int v7; // [esp+Ch] [ebp-4h]

  SetupValueDisplayFormatter((int *)this);
  v2 = (_DWORD *)(*(int (__thiscall **)(int, int))(*(_DWORD *)dword_7CD8C0 + 28))(dword_7CD8C0, 9);
  if ( v2 )
  {
    if ( *(_BYTE *)(this + 256) )
    {
      v7 = *(_DWORD *)(*(int (__thiscall **)(int))(*(_DWORD *)this + 180))(this);
      if ( ZeroCheckGetter(v2) )
      {
        v3 = (float *)&unk_7D17CC;
        do
        {
          v4 = v3[2];
          v5 = v3[3];
          *(_DWORD *)v3 = v7;
          if ( v4 <= *v3 )
          {
            if ( *v3 > (double)v5 )
              *v3 = v5;
          }
          else
          {
            *v3 = v4;
          }
          v3 += 27;
        }
        while ( (int)v3 < (int)flt_7D1B2C );
      }
    }
  }
  return 0;
}
