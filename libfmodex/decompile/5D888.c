/*
 * func-name: sub_5D888
 * func-address: 0x5d888
 * export-type: decompile
 * callers: 0x5e54c
 * callees: 0x127ac, 0x12938, 0x1dfa0, 0x21494, 0x27250, 0x27454, 0x27600, 0x3a140, 0x3cea4, 0x473a0, 0x5aab0, 0x5bb24, 0x5cb18, 0x9f1e0, 0xa483c, 0xa52b0, 0xa87e0, 0xa8b18, 0xa8de8, 0xaa1a8, 0xaa1c4, 0xaa2f8
 */

int __fastcall sub_5D888(int a1, char a2, _DWORD *a3)
{
  int *v4; // lr
  int v6; // r0
  int v7; // r8
  int v8; // r6
  int v10; // r12
  int v11; // r0
  int v12; // r3
  int v13; // r3
  const char *v14; // r1
  int *v15; // r6
  _DWORD *v16; // r3
  int v17; // r2
  int v18; // r12
  int *v19; // lr
  int v20; // r0
  int v21; // r0
  int v22; // r6
  int v23; // r10
  int v24; // r3
  _DWORD *v25; // r3
  int v26; // r2
  int v27; // r2
  int v28; // r0
  unsigned int v29; // r10
  int v30; // r7
  int v31; // r5
  int v32; // r9
  int v33; // r0
  bool v34; // zf
  int *v35; // r2
  unsigned int v36; // r0
  int v37; // r2
  int v39; // r3
  _DWORD *v40; // r2
  int v41; // r0
  _DWORD *v42; // r3
  _DWORD *v43; // r1
  int v44; // r0
  int v45; // r12
  int v46; // r8
  int v47; // r0
  int v48; // r2
  int v49; // r3
  int v50; // r10
  int v51; // r0
  int v52; // r6
  int v53; // r8
  _DWORD *v54; // r0
  int v55; // r8
  float v56; // s14
  int v57; // r3
  int v58; // r1
  int v59; // r2
  int v60; // r0
  _DWORD *v61; // r0
  int v62; // r1
  int v63; // r8
  int v64; // r3
  int v65; // r12
  int v66; // r0
  float v67; // s15
  int v68; // r0
  int *v69; // r12
  _DWORD *v70; // r8
  int v71; // r0
  int v72; // r5
  signed int v73; // r7
  int v74; // r3
  int v75; // r0
  int v76; // r0
  int v77; // r0
  _DWORD *v78; // r0
  int v79; // r0
  int v80; // r12
  _DWORD *v81; // r0
  char v83; // [sp+2Ch] [bp-1E4h]
  _DWORD v84[64]; // [sp+30h] [bp-1E0h] BYREF
  FMOD::SystemI *v85[34]; // [sp+130h] [bp-E0h] BYREF
  char v86[4]; // [sp+1B8h] [bp-58h] BYREF
  unsigned int v87; // [sp+1BCh] [bp-54h]
  unsigned __int16 v88; // [sp+1C0h] [bp-50h]
  unsigned __int16 v89; // [sp+1C2h] [bp-4Eh]
  unsigned __int16 v90; // [sp+1C4h] [bp-4Ch]
  char v91[4]; // [sp+1C8h] [bp-48h] BYREF
  unsigned int v92; // [sp+1CCh] [bp-44h]
  int v93; // [sp+1D0h] [bp-40h]
  int v94; // [sp+1D4h] [bp-3Ch] BYREF
  int v95; // [sp+1D8h] [bp-38h] BYREF
  int v96; // [sp+1DCh] [bp-34h] BYREF

  v4 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 296) = off_F2600;
  *(_DWORD *)(a1 + 364) = 1065353216;
  *(_DWORD *)(a1 + 304) = a1 + 300;
  *(_DWORD *)(a1 + 360) = 1065353216;
  *(_DWORD *)(a1 + 300) = a1 + 300;
  *(_DWORD *)(a1 + 388) = 1065353216;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 344) = a1 + 340;
  *(_DWORD *)(a1 + 384) = 1065353216;
  *(_DWORD *)(a1 + 340) = a1 + 340;
  *(_DWORD *)(a1 + 380) = 1065353216;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 68) = 10;
  *(_DWORD *)(a1 + 376) = 1065353216;
  *(_DWORD *)(a1 + 308) = 0;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 348) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  v6 = *(_DWORD *)(a1 + 272);
  _data_start = v4;
  v7 = a1 + 296;
  v96 = 0;
  v8 = sub_A483C(v6, 0, 0);
  if ( !v8 )
  {
    v8 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(a1 + 272) + 12))(*(_DWORD *)(a1 + 272), &v96);
    if ( !v8 )
    {
      v8 = sub_A52B0(*(_DWORD *)(a1 + 272), v86, 1, 14, 0);
      if ( !v8 )
      {
        v87 = (v87 << 24) | HIBYTE(v87) | ((v87 & 0xFF00) << 8) | ((v87 & 0xFF0000) >> 8);
        v89 = HIBYTE(v89) | (v89 << 8);
        v88 = HIBYTE(v88) | (v88 << 8);
        v90 = HIBYTE(v90) | (v90 << 8);
        if ( sub_AA2F8(v86, "MThd", 4) )
          return 25;
        v10 = v90;
        v11 = v89;
        *(_DWORD *)(a1 + 12724) = v88;
        *(_DWORD *)(a1 + 12728) = v10;
        *(_DWORD *)(a1 + 12720) = v11 + 1;
        *(_DWORD *)(a1 + 12748) = &loc_7A120;
        *(_DWORD *)(a1 + 12764) = 1065353216;
        if ( a3 )
        {
          v12 = a3[16];
          if ( !v12 )
            v12 = 32;
          *(_DWORD *)(a1 + 292) = v12;
          v13 = a3[32];
          if ( !v13 )
            v13 = 512;
          *(_DWORD *)(a1 + 12704) = v13;
          v95 = -1;
          memset(v84, 0, sizeof(v84));
          v14 = (const char *)a3[14];
          if ( v14 )
            strncpy((char *)v84, v14, 0x100u);
        }
        else
        {
          *(_DWORD *)(a1 + 292) = 32;
          *(_DWORD *)(a1 + 12704) = 512;
          v95 = -1;
          memset(v84, 0, sizeof(v84));
        }
        memset(v85, 0, sizeof(v85));
        v85[0] = (FMOD::SystemI *)&dword_88;
        v85[9] = (FMOD::SystemI *)&v95;
        v15 = (int *)dword_106E04;
        *(_DWORD *)(a1 + 12768) = 0;
        v85[10] = (FMOD::SystemI *)(&dword_0 + 1);
        if ( v15 == &dword_106E04 )
          goto LABEL_100;
        do
        {
          if ( !sub_AA2F8(v15 + 3, v84, 256) )
          {
            v7 = a1 + 296;
            *(_DWORD *)(a1 + 12768) = v15;
            ++v15[68];
            goto LABEL_19;
          }
          v15 = (int *)*v15;
        }
        while ( v15 != &dword_106E04 );
        v7 = a1 + 296;
LABEL_19:
        v16 = *(_DWORD **)(a1 + 12768);
        if ( !v16 )
        {
LABEL_100:
          v76 = *(_DWORD *)(a1 + 20);
          v94 = 0;
          v77 = sub_473A0(v76, (int)v84, 8, v85, &v94);
          v8 = v77;
          if ( v77 == 23 )
            return 67;
          if ( v77 )
            return v8;
          v78 = (_DWORD *)sub_A8B18(_data_start[1], 276, "../src/fmod_codec_midi.cpp", 3106, 0, 0);
          v78[2] = 0;
          *v78 = v78;
          v78[1] = v78;
          *(_DWORD *)(a1 + 12768) = v78;
          sub_AA1C4(v78 + 3, v84, 256);
          v16 = *(_DWORD **)(a1 + 12768);
          v79 = dword_106E08;
          v16[68] = 1;
          v80 = v94;
          v16[1] = v79;
          dword_106E08 = (int)v16;
          v81 = (_DWORD *)v16[1];
          *v16 = &dword_106E04;
          v16[67] = v80;
          *v81 = v16;
        }
        v17 = v16[67];
        v18 = *(_DWORD *)(a1 + 12720);
        *(_DWORD *)(a1 + 12772) = v17;
        v19 = _data_start;
        *(_DWORD *)(a1 + 12776) = *(_DWORD *)(v17 + 64);
        v20 = sub_A8DE8(v19[1], 32 * v18, "../src/fmod_codec_midi.cpp", 3125, 0);
        *(_DWORD *)(a1 + 12744) = v20;
        if ( !v20 )
          return 43;
        v21 = sub_A8DE8(_data_start[1], 696 * *(_DWORD *)(a1 + 292), "../src/fmod_codec_midi.cpp", 3131, 0);
        *(_DWORD *)(a1 + 396) = v21;
        if ( !v21 )
          return 43;
        if ( *(int *)(a1 + 292) > 0 )
        {
          v22 = 0;
          v23 = 0;
          do
          {
            v24 = v21 + v22;
            *(_DWORD *)(v21 + v22) = v21 + v22;
            ++v23;
            *(_DWORD *)(v24 + 4) = v24;
            *(_DWORD *)(v24 + 8) = 0;
            sub_21494((_DWORD *)(*(_DWORD *)(a1 + 396) + v22 + 16));
            v21 = *(_DWORD *)(a1 + 396);
            v25 = (_DWORD *)(v21 + v22);
            v22 += 696;
            v26 = v25[39];
            v25[46] = v7;
            v25[39] = v26 | 0x800;
            v27 = *(_DWORD *)(a1 + 292);
            v25[62] = 1000;
            v25[3] = a1;
          }
          while ( v27 > v23 );
        }
        v28 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_midi.cpp", 3147, 0);
        *(_DWORD *)(a1 + 64) = v28;
        if ( !v28 )
          return 43;
        *(_DWORD *)(a1 + 32) = v28;
        v29 = 6;
        *(_DWORD *)(v28 + 268) = v96;
        v30 = 0;
        v83 = a2;
        do
        {
          v31 = 32 * v30;
          v8 = sub_A483C(*(_DWORD *)(a1 + 272), v29 + 8, 0);
          if ( v8 )
            return v8;
          v8 = sub_A52B0(*(_DWORD *)(a1 + 272), v91, 1, 8, 0);
          if ( v8 )
            return v8;
          v92 = (v92 << 24) | HIBYTE(v92) | ((v92 & 0xFF00) << 8) | ((v92 & 0xFF0000) >> 8);
          if ( sub_AA2F8(v91, "MTrk", 4) )
          {
            sub_A483C(*(_DWORD *)(a1 + 272), v92, 1);
          }
          else
          {
            v32 = *(_DWORD *)(a1 + 12744) + v31;
            *(_DWORD *)(v32 + 4) = sub_A8DE8(_data_start[1], v92, "../src/fmod_codec_midi.cpp", 3191, 0);
            if ( !*(_DWORD *)(*(_DWORD *)(a1 + 12744) + v31 + 4) )
              return 43;
            v33 = sub_A52B0(*(_DWORD *)(a1 + 272), *(_DWORD *)(*(_DWORD *)(a1 + 12744) + v31 + 4), 1, v92, 0);
            v34 = v33 == 22;
            if ( v33 != 22 )
              v34 = v33 == 0;
            v8 = v33;
            if ( !v34 )
              return v8;
            v35 = (int *)(*(_DWORD *)(a1 + 12744) + v31);
            v35[4] = v30++;
            v36 = v92;
            v35[2] = 0;
            *v35 = a1;
            v35[3] = v36;
          }
          v37 = *(_DWORD *)(a1 + 32);
          v29 += v92 + 8;
        }
        while ( *(_DWORD *)(v37 + 268) - 16 > v29 && v29 != 0 );
        if ( !a3 || (v39 = a3[5]) == 0 )
        {
          if ( (v83 & 0x40) != 0 )
          {
            *(_DWORD *)(v37 + 256) = 5;
LABEL_46:
            v40 = *(_DWORD **)(a1 + 32);
            v41 = *(_DWORD *)(a1 + 20);
            v42 = v40;
            v40[65] = 2;
            if ( v40 != (_DWORD *)-264 )
            {
              v40[66] = *(_DWORD *)(v41 + 1372);
              v42 = *(_DWORD **)(a1 + 32);
            }
            v43 = v42 + 69;
            v44 = v42[64];
            v45 = v42[65];
            switch ( v44 )
            {
              case 1:
                v46 = 8;
                goto LABEL_50;
              case 2:
                v46 = 16;
                goto LABEL_50;
              case 3:
                v46 = 24;
                goto LABEL_50;
              case 4:
              case 5:
                v46 = 32;
LABEL_50:
                *v43 = (unsigned __int64)v46 >> 3;
LABEL_51:
                *v43 = v42[69] * v45;
                break;
              default:
                switch ( v44 )
                {
                  case 0:
                    *v43 = 0;
                    goto LABEL_51;
                  case 6:
                    *v43 = 8;
                    goto LABEL_51;
                  case 7:
                    *v43 = 36;
                    goto LABEL_51;
                  case 8:
                  case 9:
                    *v43 = 16;
                    goto LABEL_51;
                  case 10:
                  case 11:
                  case 12:
                  case 13:
                  case 15:
                    *v43 = 1;
                    break;
                  default:
                    goto LABEL_52;
                }
                break;
            }
LABEL_52:
            sub_5AAB0(a1);
            sub_5BB24((_DWORD *)a1, 1);
            v47 = sub_A8DE8(
                    _data_start[1],
                    *(_DWORD *)(*(_DWORD *)(a1 + 12772) + 140),
                    "../src/fmod_codec_midi.cpp",
                    3261,
                    0);
            *(_DWORD *)(a1 + 12780) = v47;
            if ( !v47 )
              return 43;
            v48 = *(_DWORD *)(a1 + 32);
            *(_DWORD *)(v48 + 272) = 0;
            v49 = *(_DWORD *)(a1 + 12720);
            if ( v49 )
            {
              do
              {
                if ( v49 > 0 )
                {
                  v50 = 0;
                  v51 = *(_DWORD *)(a1 + 12744);
                  v52 = 0;
                  do
                  {
                    while ( 1 )
                    {
                      v53 = 32 * v52;
                      v54 = (_DWORD *)(v51 + 32 * v52++);
                      sub_5CB18(v54, (char *)&dword_0 + 1);
                      v51 = *(_DWORD *)(a1 + 12744);
                      v55 = v51 + v53;
                      if ( *(_BYTE *)(v55 + 28) || !*(_DWORD *)(v55 + 4) )
                        break;
                      if ( *(_DWORD *)(a1 + 12720) <= v52 )
                        goto LABEL_61;
                    }
                    ++v50;
                  }
                  while ( *(_DWORD *)(a1 + 12720) > v52 );
                }
                else
                {
                  v50 = 0;
                }
LABEL_61:
                v49 = *(_DWORD *)(a1 + 12720);
                v56 = *(float *)(a1 + 12752) + 10.0;
                *(float *)(a1 + 12760) = *(float *)(a1 + 12760)
                                       + (float)((float)((float)*(unsigned int *)(a1 + 12748)
                                                       / (float)*(int *)(a1 + 12728))
                                               * 0.01);
                *(float *)(a1 + 12752) = v56;
              }
              while ( v49 != v50 );
              v48 = *(_DWORD *)(a1 + 32);
            }
            if ( a3 && a3[1] == -1 )
              *(_DWORD *)(v48 + 272) = -1;
            else
              *(_DWORD *)(v48 + 272) = (int)(float)((float)(*(float *)(a1 + 12760) * 0.001) * (float)*(int *)(v48 + 264));
            v57 = 0;
            v58 = a1;
            v59 = 0;
            v93 = 0;
            do
            {
              v60 = *(_DWORD *)(v58 + 412);
              ++v57;
              v58 += 768;
              if ( v60 )
                ++v59;
            }
            while ( v57 != 16 );
            v93 = v59;
            v8 = sub_9F1E0(a1);
            if ( !v8 )
            {
              v61 = *(_DWORD **)(a1 + 12772);
              if ( (int)v61[35] > 0 )
              {
                v63 = 0;
                v62 = *(_DWORD *)(a1 + 12780);
                while ( 1 )
                {
                  if ( *(_BYTE *)(v62 + v63) && !*(_DWORD *)(v61[33] + 4 * v63) )
                  {
                    v8 = sub_3A140(v61, v63, 72);
                    if ( v8 )
                      return v8;
                    v62 = *(_DWORD *)(a1 + 12780);
                  }
                  v61 = *(_DWORD **)(a1 + 12772);
                  if ( v61[35] <= ++v63 )
                    goto LABEL_78;
                }
              }
              v62 = *(_DWORD *)(a1 + 12780);
LABEL_78:
              sub_A87E0(_data_start[1], v62, "../src/fmod_codec_midi.cpp", 3345);
              *(_DWORD *)(a1 + 12780) = 0;
              memset(v84, 0, 0x8Cu);
              sub_AA1A8(v84, "FMOD MIDI Target Unit");
              v64 = *(_DWORD *)(a1 + 32);
              v84[8] = &stru_10100;
              v65 = *(_DWORD *)(v64 + 260);
              v66 = *(_DWORD *)(a1 + 20);
              v84[26] = *(_DWORD *)(v64 + 256);
              v84[9] = v65;
              v84[29] = 9;
              v8 = sub_3CEA4(v66, v84, (_DWORD **)(a1 + 280), 1);
              if ( !v8 )
              {
                v67 = (float)*(int *)(*(_DWORD *)(a1 + 32) + 264);
                v68 = *(_DWORD *)(a1 + 280);
                v69 = _data_start;
                *(_DWORD *)(a1 + 328) = v68;
                *(_DWORD *)(a1 + 324) = v68;
                *(float *)(v68 + 252) = v67;
                *(_DWORD *)(a1 + 360) = 1065353216;
                v70 = (_DWORD *)sub_A8DE8(v69[1], 24, "../src/fmod_codec_midi.cpp", 3383, 0);
                sub_27250(v70);
                *(_DWORD *)(a1 + 284) = v70;
                if ( !v70 )
                  return 43;
                v8 = sub_27600(v70, *(_DWORD *)(a1 + 20), 0, *(_DWORD *)(a1 + 292));
                if ( !v8 )
                {
                  v71 = sub_A8DE8(_data_start[1], 784 * *(_DWORD *)(a1 + 292), "../src/fmod_codec_midi.cpp", 3395, 0);
                  *(_DWORD *)(a1 + 288) = v71;
                  if ( !v71 )
                    return 43;
                  if ( *(int *)(a1 + 292) <= 0 )
                  {
LABEL_106:
                    sub_5BB24((_DWORD *)a1, 0);
                    *(_DWORD *)(a1 + 28) = 0;
                    *(_DWORD *)(a1 + 12716) = 1;
                  }
                  else
                  {
                    v72 = 0;
                    v73 = 0;
                    while ( 1 )
                    {
                      sub_1DFA0((_DWORD *)(v71 + v72));
                      v75 = sub_27454(
                              *(_DWORD **)(a1 + 284),
                              v73++,
                              (_DWORD *)(*(_DWORD *)(a1 + 288) + v72),
                              *(_DWORD *)(a1 + 280));
                      if ( v75 )
                        return v75;
                      v71 = *(_DWORD *)(a1 + 288);
                      v74 = v71 + v72;
                      v72 += 784;
                      *(_DWORD *)(v74 + 40) |= 0x800u;
                      if ( *(_DWORD *)(a1 + 292) <= v73 )
                        goto LABEL_106;
                    }
                  }
                }
              }
            }
            return v8;
          }
          v39 = 2;
        }
        *(_DWORD *)(v37 + 256) = v39;
        goto LABEL_46;
      }
    }
  }
  return v8;
}
