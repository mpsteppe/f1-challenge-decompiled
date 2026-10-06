char *__thiscall sub_495190(char *this)
{
  char *v2; // edi
  int v3; // ebp

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  memset(this + 276, 0, 0x1400u);
  *((_DWORD *)this + 1366) = 0;
  *((_DWORD *)this + 1367) = -1;
  v2 = this + 5628;
  v3 = 4;
  do
  {
    sub_4999E0(v2);
    v2 += 12;
    --v3;
  }
  while ( v3 );
  memset(this + 5772, 0, 0x68u);
  sub_493F50(this + 5876);
  ZeroInitInt(this + 6308);
  *((_DWORD *)this + 1579) = 0;
  *((_DWORD *)this + 1580) = 0;
  *((_DWORD *)this + 1581) = 0;
  *((_DWORD *)this + 1582) = 0;
  *((_DWORD *)this + 1583) = 0;
  *((_DWORD *)this + 1584) = 0;
  *((_DWORD *)this + 1585) = 0;
  *((_DWORD *)this + 1586) = 0;
  *((_DWORD *)this + 1587) = 0;
  *((_DWORD *)this + 1588) = 0;
  *((_DWORD *)this + 1589) = 0;
  *((_DWORD *)this + 1590) = 0;
  *((_DWORD *)this + 1591) = 0;
  *((_DWORD *)this + 1592) = 0;
  *((_DWORD *)this + 1593) = 0;
  *((_DWORD *)this + 1594) = 0;
  *(_DWORD *)this = &off_5AC998;
  sub_496560(this);
  return this;
}
