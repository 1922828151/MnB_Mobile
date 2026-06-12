/*
 * func-name: sub_601D4
 * func-address: 0x601d4
 * export-type: decompile
 * callers: 0x61108
 * callees: 0x12938, 0x12adc, 0x12f14, 0x1dfa0, 0x24a44, 0x27250, 0x27454, 0x27600, 0x2b6d4, 0x2bee0, 0x3cea4, 0x473a0, 0x5fc10, 0x60084, 0x9f1e0, 0xa483c, 0xa49c0, 0xa52b0, 0xa57ac, 0xa581c, 0xa588c, 0xa58fc, 0xa596c, 0xa8de8, 0xaa1a8, 0xaa1c4, 0xaa2f8
 */

int __fastcall sub_601D4(int a1, __int16 a2, char *a3)
{
  int v4; // r0
  int v7; // r6
  int *v9; // lr
  int v10; // r0
  int v11; // r0
  int v12; // r3
  char *v13; // r6
  unsigned int *v14; // r10
  int v15; // r0
  _DWORD *v16; // r3
  unsigned int v17; // t1
  int v18; // r0
  int v19; // r0
  int v20; // r7
  int v21; // r0
  unsigned int v22; // r2
  bool v23; // cc
  int v24; // r0
  int v25; // r4
  char *v26; // r7
  int v27; // r3
  int v28; // r2
  int v29; // r1
  int v30; // t1
  int v31; // r0
  int v32; // r0
  _DWORD *v33; // r0
  int v34; // r3
  int i; // r1
  char v36; // r2
  int v37; // r1
  int *v38; // r0
  int v39; // r0
  int v40; // r7
  unsigned __int8 *v41; // r6
  _DWORD *v42; // r12
  int v43; // r4
  unsigned __int8 *v44; // r3
  int v45; // r8
  _DWORD *v46; // r6
  int v47; // r12
  unsigned __int8 *v48; // r7
  _BYTE *v49; // r3
  int v50; // r2
  unsigned int *v51; // r1
  int v52; // r0
  int v53; // lr
  unsigned int v54; // r0
  unsigned int v55; // t1
  _DWORD *v56; // r10
  int v57; // r3
  int *v58; // r1
  int v59; // r2
  int v60; // r0
  int k; // r11
  int *v62; // r12
  int v63; // r0
  int v64; // r3
  int v65; // r3
  int v66; // r2
  int v67; // r3
  _DWORD *v68; // r2
  int v69; // r3
  int v70; // r3
  int v71; // r12
  int v72; // r0
  float v73; // s15
  int v74; // r2
  int v75; // r12
  int *v76; // r0
  int v77; // r0
  int v78; // r7
  int v79; // r11
  _DWORD *v80; // r3
  int v81; // r11
  int v82; // r0
  int v83; // r7
  signed int v84; // r10
  int v85; // r2
  int v86; // r0
  bool v87; // zf
  int v88; // r3
  int v89; // r0
  _DWORD *v90; // [sp+10h] [bp-200h]
  _DWORD *v91; // [sp+10h] [bp-200h]
  int v92; // [sp+10h] [bp-200h]
  _DWORD *v93; // [sp+10h] [bp-200h]
  int v94; // [sp+14h] [bp-1FCh]
  int j; // [sp+14h] [bp-1FCh]
  int v96; // [sp+1Ch] [bp-1F4h]
  char *format; // [sp+24h] [bp-1ECh]
  __int16 v98; // [sp+3Ch] [bp-1D4h]
  char s[256]; // [sp+40h] [bp-1D0h] BYREF
  _DWORD v100[35]; // [sp+140h] [bp-D0h] BYREF
  unsigned int v101; // [sp+1CCh] [bp-44h] BYREF
  unsigned int v102; // [sp+1D0h] [bp-40h] BYREF
  unsigned int v103; // [sp+1D4h] [bp-3Ch] BYREF
  int v104; // [sp+1D8h] [bp-38h] BYREF
  int v105; // [sp+1DCh] [bp-34h] BYREF
  int v106; // [sp+1E0h] [bp-30h] BYREF
  unsigned __int8 v107; // [sp+1E4h] [bp-2Ch] BYREF
  unsigned __int8 v108; // [sp+1E5h] [bp-2Bh] BYREF
  unsigned __int8 v109; // [sp+1E6h] [bp-2Ah] BYREF
  char v110; // [sp+1E7h] [bp-29h]

  v4 = *(_DWORD *)(a1 + 272);
  if ( (*(_DWORD *)(v4 + 396) & 1) == 0 )
    return 25;
  v9 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 68) = 11;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  _data_start = v9;
  v10 = sub_A483C(v4, 0, 0);
  v7 = v10;
  if ( v10 )
    return v7;
  v7 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(a1 + 272) + 12))(*(_DWORD *)(a1 + 272), &v106);
  if ( v7 )
    return v7;
  v11 = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(v11 + 396) |= 8u;
  v7 = sub_A483C(v11, 1080, 0);
  if ( v7 )
    goto LABEL_8;
  v7 = sub_A52B0(*(_DWORD *)(a1 + 272), &v107, 1, 4, 0);
  if ( v7 )
    goto LABEL_8;
  if ( sub_AA2F8(&v107, "M.K.", 4)
    && sub_AA2F8(&v107, "M!K!", 4)
    && sub_AA2F8(&v107, "6CHN", 4)
    && sub_AA2F8(&v107, "8CHN", 4)
    && sub_AA2F8(&v109, "CH", 2)
    && sub_AA2F8(&v108, "CHN", 3) )
  {
    goto LABEL_48;
  }
  if ( !sub_AA2F8(&v107, "M.K.", 4) || !sub_AA2F8(&v107, "M!K!", 4) || !sub_AA2F8(&v107, "FLT4", 4) )
  {
    *(_DWORD *)(a1 + 804) = 4;
    goto LABEL_13;
  }
  if ( !sub_AA2F8(&v107, "6CHN", 4) )
  {
    *(_DWORD *)(a1 + 804) = 6;
    goto LABEL_13;
  }
  if ( !sub_AA2F8(&v107, "8CHN", 4) )
  {
    *(_DWORD *)(a1 + 804) = 8;
    goto LABEL_13;
  }
  if ( sub_AA2F8(&v109, "CH", 2) )
  {
    if ( sub_AA2F8(&v108, "CHN", 3) )
    {
      *(_DWORD *)(a1 + 804) = 0;
      goto LABEL_48;
    }
    *(_DWORD *)(a1 + 804) = v107 - 48;
  }
  else
  {
    v110 = 0;
    *(_DWORD *)(a1 + 804) = atoi((const char *)&v107);
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 804) - 1) > 0x1F )
  {
LABEL_48:
    v7 = 25;
    *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) &= ~8u;
    return v7;
  }
LABEL_13:
  v7 = sub_9F1E0(a1);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( v7 )
    goto LABEL_8;
  v96 = a1 + 804;
  v12 = a1 + 804;
  do
  {
    ++v7;
    *(_DWORD *)(v12 + 4) = 0;
    v12 += 4;
  }
  while ( v7 != 64 );
  *(_DWORD *)(a1 + 2164) = 1065353216;
  *(_DWORD *)(a1 + 1444) = 31;
  *(_DWORD *)(a1 + 2168) = 1061997773;
  *(_DWORD *)(a1 + 1288) = 6;
  *(_DWORD *)(a1 + 536) = 0;
  *(_DWORD *)(a1 + 1292) = 125;
  *(_BYTE *)(a1 + 2186) = 1;
  *(_DWORD *)(a1 + 1432) = 0;
  *(_DWORD *)(a1 + 2160) = 0;
  v7 = sub_A52B0(*(_DWORD *)(a1 + 272), a1 + 277, 1, 20, 0);
  if ( v7 )
    goto LABEL_8;
  v94 = 0;
  v13 = a3;
  v14 = (unsigned int *)(a1 + 2240);
  v98 = a2;
  while ( v94 < *(_DWORD *)(a1 + 1444) )
  {
    memset((void *)(a1 + 52 * v94 + 2224), 0, 0x34u);
    v15 = sub_A52B0(*(_DWORD *)(a1 + 272), v100, 1, 22, 0);
    if ( v15 )
      goto LABEL_63;
    v16 = v100;
    do
    {
      v17 = *(unsigned __int8 *)v16;
      v16 = (_DWORD *)((char *)v16 + 1);
      if ( v17 <= 0x1F )
        *((_BYTE *)v16 - 1) = 0;
    }
    while ( v16 != (_DWORD *)((char *)&v100[5] + 2) );
    sprintf(s, "Sample name %d", v94);
    v18 = sub_9F1E0(a1);
    if ( v18 )
      return v18;
    v15 = sub_A581C(*(_DWORD *)(a1 + 272), &v101);
    if ( v15 )
      goto LABEL_63;
    v19 = *(_DWORD *)(a1 + 272);
    v101 *= 2;
    v20 = a1 + 52 * v94 + 2224 + 4;
    v15 = sub_A58FC(v19, v20);
    if ( v15 )
      goto LABEL_63;
    sub_2B6D4(a1, *((unsigned __int8 *)v14 - 12), (_DWORD *)v20);
    v15 = sub_A596C(*(_DWORD *)(a1 + 272), &v105);
    if ( v15 )
      goto LABEL_63;
    *((_BYTE *)v14 - 8) = v105;
    v15 = sub_A581C(*(_DWORD *)(a1 + 272), &v103);
    if ( v15 )
      goto LABEL_63;
    v21 = *(_DWORD *)(a1 + 272);
    if ( 2 * v103 < v101 )
      v103 *= 2;
    v15 = sub_A581C(v21, &v102);
    if ( v15 )
    {
LABEL_63:
      v7 = v15;
      *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) &= ~8u;
      return v7;
    }
    v102 *= 2;
    if ( v102 + v103 > v101 )
      v102 = v101 - v103;
    v22 = v102;
    v23 = v102 > 2;
    if ( v102 > 2 )
    {
      v20 = 74;
    }
    else
    {
      v102 = v101;
      v22 = 0;
    }
    if ( !v23 )
    {
      v20 = 73;
      v103 = v22;
    }
    if ( v101 )
    {
      memset(s, 0, 0x88u);
      v24 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)s = 136;
      *(_DWORD *)&s[4] = v101;
      *(_DWORD *)&s[12] = 1;
      v25 = *(v14 - 3);
      *(_DWORD *)&s[20] = 1;
      *(_DWORD *)&s[16] = v25;
      v15 = sub_473A0(v24, 0, v20 | 0x400, (FMOD::SystemI **)s, (_DWORD *)(a1 + 52 * v94 + 2224));
      if ( v15 )
        goto LABEL_63;
      if ( (v20 & 2) != 0 )
      {
        v15 = (*(int (__fastcall **)(_DWORD, unsigned int, int, unsigned int, int, int, _DWORD))(*(_DWORD *)*(v14 - 4)
                                                                                               + 172))(
                *(v14 - 4),
                v103,
                2,
                v103 + v102 - 1,
                2,
                3,
                0);
        if ( v15 )
          goto LABEL_63;
      }
      *(v14 - 1) = v103;
      *v14 = v102;
    }
    v14 += 13;
    ++v94;
  }
  v26 = v13;
  v7 = sub_A588C(*(_DWORD *)(a1 + 272), a1 + 1428);
  if ( v7 )
    goto LABEL_8;
  v7 = sub_A596C(*(_DWORD *)(a1 + 272), 0);
  if ( v7 )
    goto LABEL_8;
  memset((void *)(a1 + 548), 0, 0x100u);
  v7 = sub_A52B0(*(_DWORD *)(a1 + 272), a1 + 548, 1, 128, 0);
  if ( v7 )
    goto LABEL_8;
  v27 = *(_DWORD *)(a1 + 1432);
  v28 = a1 + 547;
  do
  {
    v30 = *(unsigned __int8 *)++v28;
    v29 = v30;
    ++v7;
    if ( v27 < v30 )
      v27 = v29;
  }
  while ( v7 != 128 );
  v31 = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 1432) = v27 + 1;
  v7 = sub_A57AC(v31, 0);
  if ( v7 )
    goto LABEL_8;
  while ( 1 )
  {
    v32 = *(_DWORD *)(a1 + 804);
    v23 = v7++ < v32;
    if ( !v23 )
      break;
    v33 = (_DWORD *)sub_A8DE8(_data_start[1], 760, "../src/fmod_codec_mod.cpp", 1604, 0);
    *v33 = v33;
    v33[1] = v33;
    v33[2] = 0;
    v90 = v33;
    sub_24A44(v33 + 6);
    *(_DWORD *)(v96 + 4) = v90;
    v96 += 4;
  }
  v34 = 0;
  for ( i = a1 + 1295; ; ++i )
  {
    v23 = v34++ < v32;
    if ( !v23 )
      break;
    v36 = v34 & 2;
    if ( (v34 & 2) != 0 )
      v36 = -1;
    *(_BYTE *)(i + 1) = v36;
  }
  v37 = *(_DWORD *)(a1 + 1432);
  v38 = _data_start;
  *(_DWORD *)(a1 + 1436) = v37;
  v39 = sub_A8DE8(v38[1], 8 * v37, "../src/fmod_codec_mod.cpp", 1624, 0);
  *(_DWORD *)(a1 + 536) = v39;
  if ( !v39 )
  {
LABEL_96:
    v7 = 43;
    *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) &= ~8u;
    return v7;
  }
  format = v26;
  v40 = 0;
  v41 = &v107;
  while ( v40 < *(_DWORD *)(a1 + 1432) )
  {
    v42 = (_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * v40);
    *v42 = 64;
    v91 = v42;
    v43 = sub_A8DE8(_data_start[1], 320 * *(_DWORD *)(a1 + 804), "../src/fmod_codec_mod.cpp", 1647, 0);
    v91[1] = v43;
    if ( !v43 )
      goto LABEL_96;
    v44 = v41;
    v45 = 0;
    v46 = v91;
    v47 = v40;
    v48 = v44;
    for ( j = 0; j < *(_DWORD *)(a1 + 804) * *v46; ++j )
    {
      v92 = v47;
      v15 = sub_A52B0(*(_DWORD *)(a1 + 272), v48, 1, 4, 0);
      v47 = v92;
      if ( v15 )
        goto LABEL_63;
      v49 = (_BYTE *)(v43 + v45);
      v50 = 0;
      v51 = &dword_F4344[24];
      *(_BYTE *)(v43 + v45 + 1) = (v107 & 0xF0) + (v109 >> 4);
      v52 = v108;
      v53 = v107 & 0xF;
      *(_BYTE *)(v43 + v45) = 0;
      v54 = v52 + (v53 << 8);
      while ( 1 )
      {
        v55 = *v51++;
        if ( v54 >= v55 )
          break;
        if ( ++v50 == 108 )
          goto LABEL_95;
      }
      *(_BYTE *)(v43 + v45) = v50 + 1;
LABEL_95:
      v49[2] = 0;
      v45 += 5;
      v49[3] = v109 & 0xF;
      v49[4] = v110;
    }
    v41 = v48;
    v40 = v47 + 1;
  }
  v7 = sub_A49C0(*(_DWORD *)(a1 + 272), &v102);
  if ( v7 )
    goto LABEL_8;
  v7 = (*(int (__fastcall **)(_DWORD, unsigned int *))(**(_DWORD **)(a1 + 272) + 12))(*(_DWORD *)(a1 + 272), &v103);
  if ( v7 )
    goto LABEL_8;
  v56 = (_DWORD *)(a1 + 2224);
  v57 = *(_DWORD *)(a1 + 1444);
  v58 = (int *)(a1 + 2224);
  v59 = 0;
  while ( 1 )
  {
    v23 = v59++ < v57;
    if ( !v23 )
      break;
    v60 = *v58;
    v58 += 13;
    if ( v60 )
      v7 += *(_DWORD *)(v60 + 40);
  }
  if ( v103 - v7 > 0x438 && v103 < v7 + v102 )
  {
    v7 = sub_A483C(*(_DWORD *)(a1 + 272), v103 - v7, 0);
    if ( !v7 )
    {
      v57 = *(_DWORD *)(a1 + 1444);
      goto LABEL_109;
    }
LABEL_8:
    *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) &= ~8u;
    return v7;
  }
LABEL_109:
  for ( k = 0; k < v57; ++k )
  {
    if ( *v56 )
    {
      sub_60084(*(_DWORD *)(*v56 + 40), &v101, *(_DWORD *)(*v56 + 68), *(_DWORD *)(*v56 + 24));
      v7 = (*(int (__fastcall **)(_DWORD, _DWORD, unsigned int, int *, int *, unsigned int *, unsigned int *))(*(_DWORD *)*v56 + 28))(
             *v56,
             0,
             v101,
             &v105,
             &v104,
             &v103,
             &v102);
      if ( v7 )
        goto LABEL_8;
      if ( v105 && v103 )
      {
        v86 = sub_A52B0(*(_DWORD *)(a1 + 272), v105, 1, v103, 0);
        v87 = v86 == 22;
        if ( v86 != 22 )
          v87 = v86 == 0;
        v7 = v86;
        if ( !v87 )
          goto LABEL_8;
      }
      v7 = (*(int (__fastcall **)(_DWORD, int, int, unsigned int, unsigned int))(*(_DWORD *)*v56 + 32))(
             *v56,
             v105,
             v104,
             v103,
             v102);
      if ( v7 )
        goto LABEL_8;
      v57 = *(_DWORD *)(a1 + 1444);
    }
    v56 += 13;
  }
  v62 = _data_start;
  *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) &= ~8u;
  v63 = sub_A8DE8(v62[1], 296, "../src/fmod_codec_mod.cpp", 1809, 0);
  *(_DWORD *)(a1 + 64) = v63;
  if ( !v63 )
    return 43;
  v64 = v106;
  *(_DWORD *)(a1 + 32) = v63;
  *(_DWORD *)(v63 + 268) = v64;
  if ( format && (v65 = *((_DWORD *)format + 5)) != 0 )
  {
    v66 = *(_DWORD *)(a1 + 32);
    *(_DWORD *)(v66 + 256) = v65;
  }
  else
  {
    v66 = *(_DWORD *)(a1 + 32);
    if ( (v98 & 0x40) != 0 )
      v67 = 5;
    else
      v67 = 2;
    *(_DWORD *)(v66 + 256) = v67;
  }
  *(_DWORD *)(v66 + 260) = 2;
  sub_AA1C4(v66, a1 + 277, 256);
  v68 = *(_DWORD **)(a1 + 32);
  if ( v68 != (_DWORD *)-264 )
    v68[66] = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1372);
  v69 = v68[64];
  *(_DWORD *)(a1 + 204) = 0;
  sub_60084(1u, v68 + 69, v68[65], v69);
  memset(v100, 0, sizeof(v100));
  sub_AA1A8(v100, "FMOD MOD Target Unit");
  v70 = *(_DWORD *)(a1 + 32);
  v100[8] = &stru_10100;
  v71 = *(_DWORD *)(v70 + 260);
  v72 = *(_DWORD *)(a1 + 20);
  v100[26] = *(_DWORD *)(v70 + 256);
  v100[9] = v71;
  v100[29] = 9;
  v7 = sub_3CEA4(v72, v100, (_DWORD **)(a1 + 540), 1);
  if ( !v7 )
  {
    v73 = (float)*(int *)(*(_DWORD *)(a1 + 32) + 264);
    v74 = *(_DWORD *)(a1 + 804);
    v75 = *(_DWORD *)(a1 + 540);
    v76 = _data_start;
    *(_DWORD *)(a1 + 1064) = v74;
    *(float *)(v75 + 252) = v73;
    v77 = sub_A8DE8(v76[1], 664 * v74, "../src/fmod_codec_mod.cpp", 1876, 0);
    *(_DWORD *)(a1 + 1068) = v77;
    if ( v77 )
    {
      v78 = 0;
      while ( 1 )
      {
        v79 = *(_DWORD *)(a1 + 1064);
        v23 = v78++ < v79;
        if ( !v23 )
          break;
        v80 = (_DWORD *)(*(_DWORD *)(a1 + 1068) + v7);
        *v80 = v80;
        v80[1] = v80;
        v7 += 664;
        v80[2] = 0;
        sub_24A44(v80 + 6);
      }
      v93 = (_DWORD *)sub_A8DE8(_data_start[1], 24, "../src/fmod_codec_mod.cpp", 1893, 0);
      sub_27250(v93);
      *(_DWORD *)(a1 + 1072) = v93;
      if ( v93 )
      {
        v81 = 2 * v79;
        v7 = sub_27600(v93, *(_DWORD *)(a1 + 20), 0, v81);
        if ( v7 )
          return v7;
        v82 = sub_A8DE8(_data_start[1], 784 * v81, "../src/fmod_codec_mod.cpp", 1905, 0);
        *(_DWORD *)(a1 + 1076) = v82;
        if ( v82 )
        {
          v83 = 0;
          v84 = 0;
          while ( v84 < v81 )
          {
            sub_1DFA0((_DWORD *)(*(_DWORD *)(a1 + 1076) + v83));
            v18 = sub_27454(
                    *(_DWORD **)(a1 + 1072),
                    v84++,
                    (_DWORD *)(*(_DWORD *)(a1 + 1076) + v83),
                    *(_DWORD *)(a1 + 540));
            if ( v18 )
              return v18;
            v85 = *(_DWORD *)(a1 + 1076) + v83;
            v83 += 784;
            *(_DWORD *)(v85 + 40) |= 0x800u;
          }
          if ( (v98 & 0x4100) == 0 )
          {
            v88 = *(_DWORD *)(a1 + 32);
            *(_DWORD *)(a1 + 544) = 0;
            *(_DWORD *)(v88 + 272) = -1;
LABEL_152:
            *(_DWORD *)(a1 + 28) = 0;
            sub_2BEE0(a1, 1);
            return v7;
          }
          v89 = sub_A8DE8(_data_start[1], *(_DWORD *)(a1 + 1428) << 8, "../src/fmod_codec_mod.cpp", 1921, 0);
          *(_DWORD *)(a1 + 544) = v89;
          if ( v89 )
          {
            sub_5FC10(a1);
            goto LABEL_152;
          }
        }
      }
    }
    return 43;
  }
  return v7;
}
