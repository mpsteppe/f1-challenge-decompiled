int sub_4203D0()
{
  int v0; // edi
  int v1; // esi
  int v3; // ecx

  v3 = dword_8AC490 + 396 * dword_8AC48C;
  v0 = -1;
  if ( v3 )
  {
    v1 = v3 + 260;
    if ( sub_566810(v3 + 260, aAlbertPark) )
      return 355;
    if ( sub_566810(v1, aInterlagos) )
      return 356;
    if ( sub_566810(v1, aImola) )
      return 357;
    if ( sub_566810(v1, aMonaco_0) )
      return 358;
    if ( sub_566810(v1, aBarcelona) )
      return 359;
    if ( sub_566810(v1, aMontreal) )
      return 360;
    if ( sub_566810(v1, aMagnyCours) )
      return 361;
    if ( sub_566810(v1, aSilverstone) )
      return 362;
    if ( sub_566810(v1, aA1Ring) )
      return 363;
    if ( sub_566810(v1, a2002Hockenheim) )
      return 365;
    if ( sub_566810(v1, aHockenheim) )
      return 364;
    if ( sub_566810(v1, aHungaroring) )
      return 366;
    if ( sub_566810(v1, aSpaFrancorcham) )
      return 367;
    if ( sub_566810(v1, aMonza) )
      return 368;
    if ( sub_566810(v1, aNurburgring) )
      return 372;
    if ( sub_566810(v1, aSepang) )
      return 369;
    if ( sub_566810(v1, aSuzuka) )
      return 370;
    if ( sub_566810(v1, aIndianapolis) )
      return 371;
  }
  return v0;
}
