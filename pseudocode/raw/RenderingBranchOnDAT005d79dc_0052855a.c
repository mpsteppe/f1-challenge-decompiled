int __cdecl sub_52855A(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // [esp-14h] [ebp-A4h]
  int v7; // [esp-4h] [ebp-94h]
  _BYTE v8[136]; // [esp+8h] [ebp-88h] BYREF

  v7 = *(_DWORD *)(a1 + 284) + 128;
  v6 = *(_DWORD *)(a2 + 80);
  if ( byte_5D79DC )
    return AudioCodecMDCTFFTTransform(a3, v6, v8, a4, a5, v7);
  else
    return MPEGAudioLayer3IMDCT(a3, v6, v8, a4, a5, v7);
}
