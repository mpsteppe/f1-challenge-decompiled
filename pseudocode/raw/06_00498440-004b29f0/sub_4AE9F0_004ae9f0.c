int __thiscall sub_4AE9F0(int this)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx
  int v34; // edx
  int v35; // edx
  int v36; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  int v40; // edx
  int v41; // edx
  int v42; // edx
  int result; // eax
  float v44; // [esp-8h] [ebp-Ch]
  float v45; // [esp-8h] [ebp-Ch]
  int v46; // [esp-4h] [ebp-8h]
  int v47; // [esp-4h] [ebp-8h]
  int v48; // [esp-4h] [ebp-8h]
  int v49; // [esp-4h] [ebp-8h]
  int v50; // [esp-4h] [ebp-8h]
  int v51; // [esp-4h] [ebp-8h]
  int v52; // [esp-4h] [ebp-8h]
  float v53; // [esp-4h] [ebp-8h]
  int v54; // [esp-4h] [ebp-8h]
  int v55; // [esp-4h] [ebp-8h]
  int v56; // [esp-4h] [ebp-8h]
  int v57; // [esp-4h] [ebp-8h]
  int v58; // [esp-4h] [ebp-8h]
  int v59; // [esp-4h] [ebp-8h]
  int v60; // [esp-4h] [ebp-8h]
  int v61; // [esp-4h] [ebp-8h]
  int v62; // [esp-4h] [ebp-8h]
  int v63; // [esp-4h] [ebp-8h]
  int v64; // [esp-4h] [ebp-8h]
  int v65; // [esp-4h] [ebp-8h]
  int v66; // [esp-4h] [ebp-8h]
  int v67; // [esp-4h] [ebp-8h]
  int v68; // [esp-4h] [ebp-8h]
  int v69; // [esp-4h] [ebp-8h]
  int v70; // [esp-4h] [ebp-8h]
  int v71; // [esp-4h] [ebp-8h]
  float v72; // [esp-4h] [ebp-8h]
  int v73; // [esp-4h] [ebp-8h]
  int v74; // [esp-4h] [ebp-8h]
  int v75; // [esp-4h] [ebp-8h]
  int v76; // [esp-4h] [ebp-8h]
  int v77; // [esp-4h] [ebp-8h]
  int v78; // [esp-4h] [ebp-8h]
  int v79; // [esp-4h] [ebp-8h]
  int v80; // [esp-4h] [ebp-8h]
  int v81; // [esp-4h] [ebp-8h]
  int v82; // [esp-4h] [ebp-8h]
  int v83; // [esp-4h] [ebp-8h]
  int v84; // [esp-4h] [ebp-8h]
  int v85; // [esp-4h] [ebp-8h]
  int v86; // [esp-4h] [ebp-8h]
  int v87; // [esp-4h] [ebp-8h]
  int v88; // [esp-4h] [ebp-8h]

  switch ( *(_DWORD *)(this + 6928) )
  {
    case 1:
      v2 = *(_DWORD *)(this + 5144);
      v46 = *(_DWORD *)(this + 5148);
      *(_DWORD *)(this + 5136) = 1;
      ClampByRange((int *)(this + 5136), v2, v46);
      v47 = *(_DWORD *)(this + 6276);
      v3 = *(_DWORD *)(this + 6272);
      *(_DWORD *)(this + 6264) = 0;
      ClampByRange((int *)(this + 6264), v3, v47);
      v4 = *(_DWORD *)(this + 4592);
      v48 = *(_DWORD *)(this + 4596);
      *(_DWORD *)(this + 4584) = 0;
      ClampByRange((int *)(this + 4584), v4, v48);
      v49 = *(_DWORD *)(this + 4704);
      v5 = *(_DWORD *)(this + 4700);
      *(_DWORD *)(this + 4692) = 0;
      ClampByRange((int *)(this + 4692), v5, v49);
      v6 = *(_DWORD *)(this + 5888);
      v50 = *(_DWORD *)(this + 5892);
      *(_DWORD *)(this + 5880) = 0;
      ClampByRange((int *)(this + 5880), v6, v50);
      v51 = *(_DWORD *)(this + 4968);
      v7 = *(_DWORD *)(this + 4964);
      *(_DWORD *)(this + 4956) = 1;
      ClampByRange((int *)(this + 4956), v7, v51);
      v8 = *(_DWORD *)(this + 5000);
      v52 = *(_DWORD *)(this + 5004);
      *(_DWORD *)(this + 4992) = 1;
      ClampByRange((int *)(this + 4992), v8, v52);
      v53 = *(float *)(this + 5040);
      v44 = *(float *)(this + 5036);
      *(_DWORD *)(this + 5028) = 1050253722;
      FloatClamp((float *)(this + 5028), v44, v53);
      v54 = *(_DWORD *)(this + 6384);
      v9 = *(_DWORD *)(this + 6380);
      *(_DWORD *)(this + 6372) = 1;
      ClampByRange((int *)(this + 6372), v9, v54);
      v10 = *(_DWORD *)(this + 6308);
      v55 = *(_DWORD *)(this + 6312);
      *(_DWORD *)(this + 6300) = 1;
      ClampByRange((int *)(this + 6300), v10, v55);
      v56 = *(_DWORD *)(this + 6348);
      v11 = *(_DWORD *)(this + 6344);
      *(_DWORD *)(this + 6336) = 1;
      ClampByRange((int *)(this + 6336), v11, v56);
      v12 = *(_DWORD *)(this + 6416);
      v57 = *(_DWORD *)(this + 6420);
      *(_DWORD *)(this + 6408) = 1;
      ClampByRange((int *)(this + 6408), v12, v57);
      v58 = *(_DWORD *)(this + 6072);
      v13 = *(_DWORD *)(this + 6068);
      *(_DWORD *)(this + 6060) = 0;
      ClampByRange((int *)(this + 6060), v13, v58);
      *(_DWORD *)(this + 5952) = 0;
      ClampByRange((int *)(this + 5952), *(_DWORD *)(this + 5960), *(_DWORD *)(this + 5964));
      v59 = *(_DWORD *)(this + 5076);
      v14 = *(_DWORD *)(this + 5072);
      *(_DWORD *)(this + 5064) = 1;
      ClampByRange((int *)(this + 5064), v14, v59);
      v15 = *(_DWORD *)(this + 6488);
      v60 = *(_DWORD *)(this + 6492);
      *(_DWORD *)(this + 6480) = 0;
      ClampByRange((int *)(this + 6480), v15, v60);
      v61 = *(_DWORD *)(this + 11716);
      v16 = *(_DWORD *)(this + 11712);
      *(_DWORD *)(this + 11704) = 0;
      ClampByRange((int *)(this + 11704), v16, v61);
      v17 = *(_DWORD *)(this + 5108);
      v62 = *(_DWORD *)(this + 5112);
      *(_DWORD *)(this + 5100) = 0;
      ClampByRange((int *)(this + 5100), v17, v62);
      v63 = *(_DWORD *)(this + 6108);
      v18 = *(_DWORD *)(this + 6104);
      *(_DWORD *)(this + 6096) = 0;
      ClampByRange((int *)(this + 6096), v18, v63);
      if ( *(_BYTE *)(this + 6168) )
      {
        v19 = *(_DWORD *)(this + 6140);
        v64 = *(_DWORD *)(this + 6144);
        *(_DWORD *)(this + 6132) = 12;
        ClampByRange((int *)(this + 6132), v19, v64);
      }
      break;
    case 2:
      v65 = *(_DWORD *)(this + 5148);
      v20 = *(_DWORD *)(this + 5144);
      *(_DWORD *)(this + 5136) = 2;
      ClampByRange((int *)(this + 5136), v20, v65);
      v21 = *(_DWORD *)(this + 6272);
      v66 = *(_DWORD *)(this + 6276);
      *(_DWORD *)(this + 6264) = 1;
      ClampByRange((int *)(this + 6264), v21, v66);
      v67 = *(_DWORD *)(this + 4596);
      v22 = *(_DWORD *)(this + 4592);
      *(_DWORD *)(this + 4584) = 0;
      ClampByRange((int *)(this + 4584), v22, v67);
      v23 = *(_DWORD *)(this + 4700);
      v68 = *(_DWORD *)(this + 4704);
      *(_DWORD *)(this + 4692) = 0;
      ClampByRange((int *)(this + 4692), v23, v68);
      v69 = *(_DWORD *)(this + 5892);
      v24 = *(_DWORD *)(this + 5888);
      *(_DWORD *)(this + 5880) = 1;
      ClampByRange((int *)(this + 5880), v24, v69);
      v25 = *(_DWORD *)(this + 4964);
      v70 = *(_DWORD *)(this + 4968);
      *(_DWORD *)(this + 4956) = 2;
      ClampByRange((int *)(this + 4956), v25, v70);
      v71 = *(_DWORD *)(this + 5004);
      v26 = *(_DWORD *)(this + 5000);
      *(_DWORD *)(this + 4992) = 1;
      ClampByRange((int *)(this + 4992), v26, v71);
      v72 = *(float *)(this + 5040);
      v45 = *(float *)(this + 5036);
      *(_DWORD *)(this + 5028) = 1053609165;
      FloatClamp((float *)(this + 5028), v45, v72);
      v27 = *(_DWORD *)(this + 6380);
      v73 = *(_DWORD *)(this + 6384);
      *(_DWORD *)(this + 6372) = 1;
      ClampByRange((int *)(this + 6372), v27, v73);
      v74 = *(_DWORD *)(this + 6312);
      v28 = *(_DWORD *)(this + 6308);
      *(_DWORD *)(this + 6300) = 1;
      ClampByRange((int *)(this + 6300), v28, v74);
      v29 = *(_DWORD *)(this + 6344);
      v75 = *(_DWORD *)(this + 6348);
      *(_DWORD *)(this + 6336) = 1;
      ClampByRange((int *)(this + 6336), v29, v75);
      v76 = *(_DWORD *)(this + 6420);
      v30 = *(_DWORD *)(this + 6416);
      *(_DWORD *)(this + 6408) = 1;
      ClampByRange((int *)(this + 6408), v30, v76);
      v31 = *(_DWORD *)(this + 6068);
      v77 = *(_DWORD *)(this + 6072);
      *(_DWORD *)(this + 6060) = 1;
      ClampByRange((int *)(this + 6060), v31, v77);
      *(_DWORD *)(this + 5952) = 0;
      ClampByRange((int *)(this + 5952), *(_DWORD *)(this + 5960), *(_DWORD *)(this + 5964));
      v32 = *(_DWORD *)(this + 5072);
      v78 = *(_DWORD *)(this + 5076);
      *(_DWORD *)(this + 5064) = 2;
      ClampByRange((int *)(this + 5064), v32, v78);
      v79 = *(_DWORD *)(this + 6492);
      v33 = *(_DWORD *)(this + 6488);
      *(_DWORD *)(this + 6480) = 2;
      ClampByRange((int *)(this + 6480), v33, v79);
      v34 = *(_DWORD *)(this + 11712);
      v80 = *(_DWORD *)(this + 11716);
      *(_DWORD *)(this + 11704) = 1;
      ClampByRange((int *)(this + 11704), v34, v80);
      v81 = *(_DWORD *)(this + 5112);
      v35 = *(_DWORD *)(this + 5108);
      *(_DWORD *)(this + 5100) = 0;
      ClampByRange((int *)(this + 5100), v35, v81);
      v36 = *(_DWORD *)(this + 6104);
      v82 = *(_DWORD *)(this + 6108);
      *(_DWORD *)(this + 6096) = 1;
      ClampByRange((int *)(this + 6096), v36, v82);
      if ( *(_BYTE *)(this + 6168) )
      {
        v83 = *(_DWORD *)(this + 6144);
        v37 = *(_DWORD *)(this + 6140);
        *(_DWORD *)(this + 6132) = 15;
        ClampByRange((int *)(this + 6132), v37, v83);
      }
      break;
    case 3:
      v38 = *(_DWORD *)(this + 5144);
      v84 = *(_DWORD *)(this + 5148);
      *(_DWORD *)(this + 5136) = 3;
      ClampByRange((int *)(this + 5136), v38, v84);
      v85 = *(_DWORD *)(this + 6276);
      v39 = *(_DWORD *)(this + 6272);
      *(_DWORD *)(this + 6264) = 1;
      ClampByRange((int *)(this + 6264), v39, v85);
      v40 = *(_DWORD *)(this + 4592);
      v86 = *(_DWORD *)(this + 4596);
      *(_DWORD *)(this + 4584) = 1;
      ClampByRange((int *)(this + 4584), v40, v86);
      v87 = *(_DWORD *)(this + 4704);
      v41 = *(_DWORD *)(this + 4700);
      *(_DWORD *)(this + 4692) = 1;
      ClampByRange((int *)(this + 4692), v41, v87);
      v42 = *(_DWORD *)(this + 5888);
      v88 = *(_DWORD *)(this + 5892);
      *(_DWORD *)(this + 5880) = 2;
      ClampByRange((int *)(this + 5880), v42, v88);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(2);
      ClampedFloatSetter_1de0(1056964608);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(0);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(2);
      if ( *(_BYTE *)(this + 6168) )
        ArithmeticComparison_20d0(18);
      break;
    case 4:
      ArithmeticComparison_20d0(4);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(3);
      ClampedFloatSetter_1de0(1058642330);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(3);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(1);
      ArithmeticComparison_20d0(2);
      ArithmeticComparison_20d0(2);
      if ( *(_BYTE *)(this + 6168) )
        ArithmeticComparison_20d0(104);
      break;
    default:
      break;
  }
  result = *(_DWORD *)(this + 6928);
  if ( result )
  {
    ArithmeticComparison_20d0(0);
    ArithmeticComparison_20d0(1);
    ClampedFloatSetter_1de0(1065772646);
    ArithmeticComparison_20d0(0);
    ArithmeticComparison_20d0(3);
    ArithmeticComparison_20d0(1);
    result = dword_5EC4AC;
    switch ( dword_5EC4AC )
    {
      case 0:
        result = ArithmeticComparison_20d0(1);
        break;
      case 1:
      case 2:
        result = ArithmeticComparison_20d0(2);
        break;
      case 3:
        result = ArithmeticComparison_20d0(3);
        break;
      default:
        return result;
    }
  }
  return result;
}
