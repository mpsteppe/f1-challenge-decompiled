int __fastcall sub_537CE0(_DWORD *a1, int a2)
{
  StateResetWithCallback(a1, a2, 0);
  (*(void (__fastcall **)(_DWORD, _DWORD))(a2 + 36))(*(_DWORD *)(a2 + 40), a1[10]);
  (*(void (__fastcall **)(_DWORD, _DWORD))(a2 + 36))(*(_DWORD *)(a2 + 40), a1[9]);
  (*(void (__fastcall **)(_DWORD, _DWORD *))(a2 + 36))(*(_DWORD *)(a2 + 40), a1);
  return 0;
}
