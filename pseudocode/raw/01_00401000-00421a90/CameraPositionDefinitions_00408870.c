int __thiscall sub_408870(_DWORD *this)
{
  void (__thiscall ***v2)(_DWORD, int); // ecx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // eax
  int v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // edx
  _DWORD *v14; // ecx
  void (__thiscall ***v15)(_DWORD, int); // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _DWORD *v23; // eax
  int v24; // eax
  _DWORD *v25; // eax
  _DWORD *v26; // edx
  _DWORD *v27; // ecx
  void (__thiscall ***v28)(_DWORD, int); // ecx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  _DWORD *v36; // eax
  int v37; // eax
  _DWORD *v38; // eax
  _DWORD *v39; // edx
  int v40; // eax
  void (__thiscall ***v41)(_DWORD, int); // ecx
  int v42; // eax
  int result; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  _DWORD *v49; // eax
  int v50; // eax
  _DWORD *v51; // edx
  _DWORD *v52; // ecx
  int v53; // eax

  v2 = (void (__thiscall ***)(_DWORD, int))this[9];
  if ( v2 )
    (**v2)(v2, 1);
  v3 = OperatorNewNhMallocWrapper(200);
  if ( v3 )
    v4 = F_3DSoundEmitter(v3);
  else
    v4 = 0;
  this[9] = v4;
  if ( v4 )
  {
    StringCopyWithBufferRealloc(a2seater);
    v5 = this[9];
    *(_DWORD *)(v5 + 48) = 1114636288;
    *(_DWORD *)(v5 + 52) = 1110704128;
    v6 = this[9];
    *(_DWORD *)(v6 + 56) = 1114636288;
    *(_DWORD *)(v6 + 60) = 1110704128;
    v7 = this[9];
    *(_DWORD *)(v7 + 64) = 1048576000;
    *(_DWORD *)(v7 + 68) = 1140457472;
    *(_DWORD *)(this[9] + 72) = 1065353216;
    v8 = this[9];
    *(_DWORD *)(v8 + 76) = 1065353216;
    *(_DWORD *)(v8 + 80) = 1065353216;
    v9 = this[9];
    *(_DWORD *)(v9 + 84) = 1056964608;
    *(_DWORD *)(v9 + 88) = 1056964608;
    *(_BYTE *)(this[9] + 96) = 1;
    v10 = (_DWORD *)this[9];
    v10[25] = 0;
    v10[26] = 0;
    v10[27] = 0;
    *(_DWORD *)(this[9] + 112) = 0;
    *(_DWORD *)(this[9] + 116) = 0;
    *(_DWORD *)(this[9] + 120) = 0;
    v11 = this[9];
    *(_DWORD *)(v11 + 128) = 0;
    *(_DWORD *)(v11 + 132) = 0;
    v12 = (_DWORD *)(this[9] + 136);
    *v12 = 1135869952;
    v12[1] = 1135869952;
    v12[2] = 1135869952;
    v13 = (_DWORD *)(this[9] + 148);
    *v13 = -1221030748;
    v13[1] = 1034385428;
    v13[2] = 1053436997;
    v14 = (_DWORD *)(this[9] + 160);
    *v14 = -1102263091;
    v14[1] = 0;
    v14[2] = 949557140;
    ClampedFloatSetter(0);
  }
  v15 = (void (__thiscall ***)(_DWORD, int))this[10];
  if ( v15 )
    (**v15)(v15, 1);
  v16 = OperatorNewNhMallocWrapper(200);
  if ( v16 )
    v17 = F_3DSoundEmitter(v16);
  else
    v17 = 0;
  this[10] = v17;
  if ( v17 )
  {
    StringCopyWithBufferRealloc(a3seater);
    v18 = this[10];
    *(_DWORD *)(v18 + 48) = 1114636288;
    *(_DWORD *)(v18 + 52) = 1110704128;
    v19 = this[10];
    *(_DWORD *)(v19 + 56) = 1114636288;
    *(_DWORD *)(v19 + 60) = 1110704128;
    v20 = this[10];
    *(_DWORD *)(v20 + 64) = 1045220557;
    *(_DWORD *)(v20 + 68) = 1140457472;
    *(_DWORD *)(this[10] + 72) = 1065353216;
    v21 = this[10];
    *(_DWORD *)(v21 + 76) = 1065353216;
    *(_DWORD *)(v21 + 80) = 1065353216;
    v22 = this[10];
    *(_DWORD *)(v22 + 84) = 1056964608;
    *(_DWORD *)(v22 + 88) = 1056964608;
    *(_BYTE *)(this[10] + 96) = 1;
    v23 = (_DWORD *)this[10];
    v23[25] = 0;
    v23[26] = 0;
    v23[27] = 0;
    *(_DWORD *)(this[10] + 112) = 0;
    *(_DWORD *)(this[10] + 116) = 0;
    *(_DWORD *)(this[10] + 120) = 0;
    v24 = this[10];
    *(_DWORD *)(v24 + 128) = 0;
    *(_DWORD *)(v24 + 132) = 0;
    v25 = (_DWORD *)(this[10] + 136);
    *v25 = 1135869952;
    v25[1] = 1135869952;
    v25[2] = 1135869952;
    v26 = (_DWORD *)(this[10] + 148);
    *v26 = -1098407486;
    v26[1] = -1152783718;
    v26[2] = 1054347463;
    v27 = (_DWORD *)(this[10] + 160);
    *v27 = -1113004268;
    v27[1] = -1117224610;
    v27[2] = 949419701;
    ClampedFloatSetter(0);
  }
  v28 = (void (__thiscall ***)(_DWORD, int))this[11];
  if ( v28 )
    (**v28)(v28, 1);
  v29 = OperatorNewNhMallocWrapper(200);
  if ( v29 )
    v30 = F_3DSoundEmitter(v29);
  else
    v30 = 0;
  this[11] = v30;
  if ( v30 )
  {
    StringCopyWithBufferRealloc(aLeftOfPits);
    v31 = this[11];
    *(_DWORD *)(v31 + 48) = 1114636288;
    *(_DWORD *)(v31 + 52) = 1110704128;
    v32 = this[11];
    *(_DWORD *)(v32 + 60) = 1110704128;
    *(_DWORD *)(v32 + 56) = 1114636288;
    v33 = this[11];
    *(_DWORD *)(v33 + 64) = 1045220557;
    *(_DWORD *)(v33 + 68) = 1140457472;
    *(_DWORD *)(this[11] + 72) = 1065353216;
    v34 = this[11];
    *(_DWORD *)(v34 + 76) = 1065353216;
    *(_DWORD *)(v34 + 80) = 1065353216;
    v35 = this[11];
    *(_DWORD *)(v35 + 84) = 1056964608;
    *(_DWORD *)(v35 + 88) = 1056964608;
    *(_BYTE *)(this[11] + 96) = 1;
    v36 = (_DWORD *)this[11];
    v36[25] = 0;
    v36[26] = 0;
    v36[27] = 0;
    *(_DWORD *)(this[11] + 112) = 0;
    *(_DWORD *)(this[11] + 116) = 0;
    *(_DWORD *)(this[11] + 120) = 0;
    v37 = this[11];
    *(_DWORD *)(v37 + 128) = 0;
    *(_DWORD *)(v37 + 132) = 0;
    v38 = (_DWORD *)(this[11] + 136);
    *v38 = 0x40000000;
    v38[1] = 1053609165;
    v38[2] = 0x40000000;
    v39 = (_DWORD *)(this[11] + 160);
    *v39 = -1089805186;
    v39[1] = 1057941898;
    v39[2] = 1008525430;
    v40 = this[11];
    *(_DWORD *)(v40 + 128) = 0;
    *(_DWORD *)(v40 + 132) = 1092616192;
    ClampedFloatSetter(1084227584);
  }
  v41 = (void (__thiscall ***)(_DWORD, int))this[12];
  if ( v41 )
    (**v41)(v41, 1);
  v42 = OperatorNewNhMallocWrapper(200);
  if ( v42 )
    result = F_3DSoundEmitter(v42);
  else
    result = 0;
  this[12] = result;
  if ( result )
  {
    StringCopyWithBufferRealloc(aRightOfPits);
    v44 = this[12];
    *(_DWORD *)(v44 + 48) = 1114636288;
    *(_DWORD *)(v44 + 52) = 1110704128;
    v45 = this[12];
    *(_DWORD *)(v45 + 60) = 1110704128;
    *(_DWORD *)(v45 + 56) = 1114636288;
    v46 = this[12];
    *(_DWORD *)(v46 + 64) = 1045220557;
    *(_DWORD *)(v46 + 68) = 1140457472;
    *(_DWORD *)(this[12] + 72) = 1065353216;
    v47 = this[12];
    *(_DWORD *)(v47 + 76) = 1065353216;
    *(_DWORD *)(v47 + 80) = 1065353216;
    v48 = this[12];
    *(_DWORD *)(v48 + 84) = 1056964608;
    *(_DWORD *)(v48 + 88) = 1056964608;
    *(_BYTE *)(this[12] + 96) = 1;
    v49 = (_DWORD *)this[12];
    v49[25] = 0;
    v49[26] = 0;
    v49[27] = 0;
    *(_DWORD *)(this[12] + 112) = 0;
    *(_DWORD *)(this[12] + 116) = 0;
    *(_DWORD *)(this[12] + 120) = 0;
    v50 = this[12];
    *(_DWORD *)(v50 + 128) = 0;
    *(_DWORD *)(v50 + 132) = 0;
    v51 = (_DWORD *)(this[12] + 136);
    *v51 = 0x40000000;
    v51[1] = 1053609165;
    v51[2] = 0x40000000;
    v52 = (_DWORD *)(this[12] + 160);
    *v52 = -1089198304;
    v52[1] = -1089357503;
    v52[2] = -1140723450;
    v53 = this[12];
    *(_DWORD *)(v53 + 128) = 0;
    *(_DWORD *)(v53 + 132) = 1092616192;
    return ClampedFloatSetter(1084227584);
  }
  return result;
}
