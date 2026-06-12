/*
 * func-name: _ZN7Mission29update_player_control_recordsEv
 * func-address: 0xf7550
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x51b44
 */

_DWORD *__fastcall Mission::update_player_control_records(_DWORD *this)
{
  int v1; // s26
  int v2; // r7
  int *v3; // r11
  int v4; // r3
  int v5; // r6
  int v6; // r1
  int v7; // r2
  int v8; // r1
  int v9; // r5
  __int16 v10; // r8
  int v11; // r6
  int v12; // lr
  int v13; // r2
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  int v18; // r4
  __int64 v19; // d17
  int v20; // s2
  __int64 v21; // d17
  int v22; // r4
  int v23; // s0
  int v24; // s18
  int v25; // s16
  __int64 v26; // d17
  __int64 v27; // d17
  __int64 v28; // d17
  __int64 v29; // d17
  __int64 v30; // d17
  __int64 v31; // d17
  int v32; // s20
  int v33; // s22
  int v34; // r10
  int v35; // r9
  int v36; // r5
  int v37; // r4
  int v38; // s24
  _DWORD *v39; // r1
  int v40; // r2
  bool v41; // cc
  int v42; // r2
  int v43; // r1
  int v44; // r7
  _DWORD *v45; // r6
  float v46; // s28
  __int64 v47; // d21
  __int64 v48; // d16
  __int64 v49; // d17
  __int64 v50; // d18
  __int64 v51; // d19
  __int64 v52; // d17
  int v53; // [sp+0h] [bp-138h]
  int v54; // [sp+4h] [bp-134h]
  int v55; // [sp+8h] [bp-130h]
  int v56; // [sp+Ch] [bp-12Ch]
  int v57; // [sp+10h] [bp-128h]
  int v58; // [sp+14h] [bp-124h]
  int v59; // [sp+18h] [bp-120h]
  int v60; // [sp+1Ch] [bp-11Ch]
  int v61; // [sp+20h] [bp-118h]
  int v62; // [sp+24h] [bp-114h]
  _QWORD v63[14]; // [sp+28h] [bp-110h] BYREF
  __int64 v64; // [sp+98h] [bp-A0h]
  __int64 v65; // [sp+A0h] [bp-98h]
  __int64 v66; // [sp+A8h] [bp-90h]
  __int64 v67; // [sp+B0h] [bp-88h]
  __int64 v68; // [sp+B8h] [bp-80h]
  _QWORD v69[15]; // [sp+C0h] [bp-78h]

  v3 = (int *)((char *)&stru_504D8.r_info + (_DWORD)this);
  v2 = *(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this);
  if ( v2 >= 129 )
  {
    v4 = -v2;
    v5 = *(unsigned __int32 *)((char *)&stru_504D8.r_offset + (_DWORD)this);
    v6 = *(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this);
    do
    {
      --v6;
      v5 = (v5 + 1) % 1024;
    }
    while ( v6 > 128 );
    --v2;
    if ( v4 <= -129 )
      v2 = 128;
    *(unsigned __int32 *)((char *)&stru_504D8.r_offset + (_DWORD)this) = v5;
    *v3 = v2;
  }
  v7 = this[30];
  if ( v7 >= 0 )
  {
    v8 = this[6];
    v9 = 24240 * (this[30] & 0xF) + *(_DWORD *)(v8 + ((this[30] >> 2) & 0x3FFFFFFC));
    if ( *(int *)(v9 + 272) >= 0 )
      v7 = *(_DWORD *)(v9 + 272);
    v10 = v7 & 0xF;
    v11 = *(_DWORD *)(v8 + (((unsigned int)v7 >> 2) & 0x3FFFFFFC));
    v12 = 24240 * (v7 & 0xF) + v11;
    v13 = *(_DWORD *)(v12 + 1272);
    if ( v13 )
    {
      v57 = *(_DWORD *)(v12 + 40);
      v14 = *(_QWORD *)(v9 + 24196);
      v15 = *(_QWORD *)(v9 + 24204);
      v16 = *(_QWORD *)(v9 + 24212);
      v17 = *(_QWORD *)(v9 + 24220);
      *(_QWORD *)((char *)v69 + 5) = *(_QWORD *)(v9 + 24225);
      v68 = v16;
      v69[0] = v17;
      v66 = v14;
      v67 = v15;
      v55 = this[88449];
      v61 = *(_DWORD *)(v12 + 684);
      v56 = *(_DWORD *)((char *)&loc_56600 + (_DWORD)this);
      v18 = *(_DWORD *)(v12 + 688);
      v19 = *(_QWORD *)(v9 + 72);
      v64 = *(_QWORD *)(v9 + 64);
      v65 = v19;
      v59 = v18;
      v20 = *(_DWORD *)(v12 + 23624);
      v58 = *(_DWORD *)(v12 + 292);
      v21 = *(_QWORD *)(v13 + 144);
      v62 = *(_DWORD *)(v12 + 804);
      v22 = *(_DWORD *)(v12 + 704);
      v23 = *(_DWORD *)(v12 + 32);
      v24 = *(_DWORD *)(v12 + 600);
      v25 = *(_DWORD *)(v12 + 604);
      v63[6] = *(_QWORD *)(v13 + 136);
      v63[7] = v21;
      v26 = *(_QWORD *)(v13 + 128);
      v63[4] = *(_QWORD *)(v13 + 120);
      v63[5] = v26;
      v27 = *(_QWORD *)(v13 + 112);
      v63[2] = *(_QWORD *)(v13 + 104);
      v63[3] = v27;
      v28 = *(_QWORD *)(v13 + 96);
      v63[0] = *(_QWORD *)(v13 + 88);
      v63[1] = v28;
      v29 = *(_QWORD *)(v12 + 676);
      v63[8] = *(_QWORD *)(v12 + 668);
      v63[9] = v29;
      v30 = *(_QWORD *)(v12 + 23544);
      v63[10] = *(_QWORD *)(v12 + 23536);
      v63[11] = v30;
      v31 = *(_QWORD *)(v12 + 23560);
      v63[12] = *(_QWORD *)(v12 + 23552);
      v63[13] = v31;
      v60 = v22;
      v32 = *(_DWORD *)(v12 + 644);
      v33 = *(_DWORD *)(v12 + 812);
      v34 = *(_DWORD *)(v12 + 840);
      v35 = *(_DWORD *)(v12 + 832);
      v54 = LODWORD(rgl_cur_msec[*(_DWORD *)(v12 + 23808)]) - *(_DWORD *)(v12 + 23816);
      v36 = LODWORD(rgl_cur_msec[*(_DWORD *)(v12 + 304)]) - *(_DWORD *)(v12 + 312);
      v37 = *(_DWORD *)(v12 + 852);
      v38 = *(_DWORD *)(v12 + 24168);
      v53 = *(_DWORD *)(v12 + 880);
      v39 = *(_DWORD **)(v13 + 696);
      v40 = v39[19];
      v41 = v40 < 2;
      if ( v40 >= 2 )
        v39 = (_DWORD *)v39[18];
      v42 = v2 + this[82230];
      if ( !v41 )
        v1 = v39[50];
      v43 = 24240 * v10 + v11;
      if ( v41 )
        v1 = 0;
      v44 = *(_DWORD *)(v43 + 276);
      v45 = &this[68 * (v42 % 1024)];
      v46 = *(float *)(v43 + 1264);
      v45[12598] = v57;
      v47 = *(_QWORD *)((char *)&v69[1] + 4);
      v48 = v66;
      v49 = v67;
      v50 = v68;
      v51 = v69[0];
      *((_QWORD *)v45 + 6303) = *(_QWORD *)((char *)v69 + 4);
      *((_QWORD *)v45 + 6304) = v47;
      *(_QWORD *)(v45 + 12603) = v50;
      *(_QWORD *)(v45 + 12605) = v51;
      *(_QWORD *)(v45 + 12599) = v48;
      *(_QWORD *)(v45 + 12601) = v49;
      v45[12611] = v55;
      v45[12610] = v56;
      v45[12613] = v59;
      v45[12612] = v61;
      v45[12614] = v23;
      v52 = v65;
      *(_QWORD *)(v45 + 12615) = v64;
      *(_QWORD *)(v45 + 12617) = v52;
      v45[12619] = v20;
      v45[12620] = v58;
      v45[12621] = v60;
      v45[12622] = v62;
      qmemcpy(v45 + 12623, v63, 0x70u);
      v45[12651] = v24;
      v45[12652] = v25;
      v45[12653] = v36;
      v45[12654] = v54;
      v45[12655] = v35;
      v45[12656] = v34;
      v45[12657] = v37;
      v45[12658] = v53;
      v45[12659] = v1;
      v45[12660] = (int)v46;
      v45[12661] = v44;
      v45[12662] = v38;
      v45[12664] = v33;
      v45[12665] = v32;
      this = (_DWORD *)(*v3 + 1);
      *v3 = (int)this;
    }
  }
  return this;
}
