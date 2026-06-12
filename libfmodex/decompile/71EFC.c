/*
 * func-name: sub_71EFC
 * func-address: 0x71efc
 * export-type: decompile
 * callers: 0x725d0
 * callees: 0x11c9c, 0x122fc, 0x127f4, 0x12938, 0x12aa0, 0x4b318, 0x73168, 0x7959c, 0xa483c, 0xa52b0, 0xa87e0, 0xa8de8, 0xaa2f8
 */

int __fastcall sub_71EFC(int a1, __int16 a2)
{
  int *v3; // r3
  int v5; // r6
  int v7; // r0
  int v8; // r0
  unsigned __int8 *v9; // r6
  int v10; // r3
  bool v11; // zf
  _BOOL4 v12; // r9
  bool v13; // zf
  bool v14; // zf
  _DWORD *v15; // r7
  int v16; // r9
  int v17; // r0
  int v18; // r10
  int v19; // r3
  unsigned int v20; // r3
  int v21; // r0
  unsigned int v22; // r7
  int v23; // r1
  int v24; // r1
  int v25; // r7
  int v26; // r0
  int v27; // r12
  int v28; // r0
  int v29; // r3
  int v30; // r3
  int v31; // r2
  int v32; // r1
  int v33; // r0
  int v34; // r1
  unsigned __int8 *v35; // r2
  _DWORD *v36; // r7
  _DWORD *v37; // r6
  int v38; // r3
  int v39; // r0
  _DWORD *v40; // r3
  int v41; // r1
  int v42; // r9
  int v43; // r2
  int v44; // r2
  int v45; // r6
  int v46; // r2
  int v47; // r7
  int v48; // r0
  _BYTE v49[4]; // [sp+Ch] [bp-34h] BYREF
  int v50; // [sp+10h] [bp-30h]
  _BYTE v51[44]; // [sp+14h] [bp-2Ch] BYREF

  v3 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 68) = 19;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  _data_start = v3;
  v5 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( v5 )
    return v5;
  v5 = sub_A52B0(*(_DWORD *)(a1 + 272), v49, 1, 8, 0);
  if ( v5 )
    return v5;
  if ( sub_AA2F8(v49, "RIFF", 4) )
    return 25;
  v5 = sub_A52B0(*(_DWORD *)(a1 + 272), v51, 1, 4, 0);
  if ( v5 )
    return v5;
  if ( sub_AA2F8(v51, "WAVE", 4) )
    return 25;
  v7 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_wav.cpp", 161, 0);
  *(_DWORD *)(a1 + 64) = v7;
  if ( !v7 )
    return 43;
  *(_DWORD *)(a1 + 32) = v7;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 204) = -1;
  v8 = sub_73168(a1, v50);
  if ( v8 )
    return v8;
  if ( !*(_DWORD *)(a1 + 372) )
    return 25;
  if ( *(_DWORD *)(a1 + 204) == -1 )
  {
    sub_A87E0(_data_start[1], *(_DWORD *)(a1 + 372), "../src/fmod_codec_wav.cpp", 195);
    *(_DWORD *)(a1 + 204) = 0;
    *(_DWORD *)(a1 + 372) = 0;
    return 25;
  }
  memset((void *)(a1 + 277), 0, 0x28u);
  v9 = *(unsigned __int8 **)(a1 + 372);
  *(_DWORD *)(a1 + 276) = *(_DWORD *)(a1 + 276) & 0xFF0000FF | 0x100;
  v10 = *v9 | (v9[1] << 8);
  v11 = v10 == 80;
  if ( v10 != 80 )
    v11 = v10 == 85;
  if ( v11 )
    return 25;
  if ( v10 == 65534 )
  {
    if ( memcmp(v9 + 24, &unk_ED548, 0x10u) && memcmp(v9 + 24, &unk_ED584, 0x10u) )
      return 25;
    memcpy((void *)(a1 + 277), v9, 0x28u);
    v37 = *(_DWORD **)(a1 + 32);
    v38 = *(_DWORD *)(a1 + 372);
    v37[68] = 8
            * (unsigned __int64)(unsigned int)v37[67]
            / (*(unsigned __int8 *)(a1 + 291) | (unsigned __int64)(*(unsigned __int8 *)(a1 + 292) << 8))
            / (*(unsigned __int8 *)(a1 + 279) | (unsigned __int64)(*(unsigned __int8 *)(a1 + 280) << 8));
    v37[73] = *(__int64 *)(a1 + 296) >> 8;
    if ( memcmp((const void *)(v38 + 24), &unk_ED584, 0x10u) )
      goto LABEL_52;
    goto LABEL_47;
  }
  v12 = v10 == 3;
  v13 = v10 == 3;
  if ( v10 != 3 )
    v13 = v10 == 1;
  if ( v13 )
  {
    memcpy((void *)(a1 + 277), v9, 0x12u);
    v37 = *(_DWORD **)(a1 + 32);
    v37[68] = 8
            * (unsigned __int64)(unsigned int)v37[67]
            / (*(unsigned __int8 *)(a1 + 291) | (unsigned __int64)(*(unsigned __int8 *)(a1 + 292) << 8))
            / (*(unsigned __int8 *)(a1 + 279) | (unsigned __int64)(*(unsigned __int8 *)(a1 + 280) << 8));
    if ( !v12 )
    {
LABEL_52:
      v5 = sub_4B318(*(unsigned __int8 *)(a1 + 291) | (*(unsigned __int8 *)(a1 + 292) << 8), v37 + 64);
      if ( v5 )
        return v5;
      goto LABEL_35;
    }
LABEL_47:
    v37[64] = 5;
    if ( (*(unsigned __int8 *)(a1 + 291) | (*(unsigned __int8 *)(a1 + 292) << 8)) != 0x20 )
      return 25;
    goto LABEL_35;
  }
  v14 = v10 == 17;
  if ( v10 != 17 )
    v14 = v10 == 105;
  if ( !v14 )
    return 25;
  memcpy((void *)(a1 + 277), v9, 0x12u);
  v15 = *(_DWORD **)(a1 + 32);
  v16 = v9[18] | (v9[19] << 8);
  v17 = v16 * (v15[67] / (v9[12] | (v9[13] << 8)));
  if ( (int)abs32(v17 - v15[68]) > v16 )
    v15[68] = v17;
  v18 = a2 & 0x200;
  if ( v18 )
    v19 = 7;
  else
    v19 = 2;
  v15[64] = v19;
  v20 = *(_DWORD *)(a1 + 276) & 0xFF0000FF | 0x100;
  v21 = *(unsigned __int8 *)(a1 + 284);
  v22 = *(_DWORD *)(a1 + 280);
  v23 = *(unsigned __int8 *)(a1 + 280) << 8;
  *(_BYTE *)(a1 + 291) = 16;
  v24 = v23 | HIBYTE(v20);
  *(_DWORD *)(a1 + 276) = v20;
  v25 = (v21 << 24) | (v22 >> 8);
  v26 = *(_DWORD *)(a1 + 288);
  v27 = *(unsigned __int8 *)(a1 + 284);
  *(_BYTE *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 288) = v26 & 0xFF0000FF | ((unsigned __int16)(2 * v24) << 8);
  *(_DWORD *)(a1 + 284) = v27 | ((v25 * (unsigned __int16)(2 * v24)) << 8);
  *(_BYTE *)(a1 + 288) = (v25 * (unsigned int)(unsigned __int16)(2 * v24)) >> 24;
  v28 = v9[19];
  v29 = v9[18];
  if ( v18 )
    *(_DWORD *)(a1 + 232) = 0;
  v30 = v29 | (v28 << 8);
  if ( v18 )
    *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 328) = v30;
  *(_DWORD *)(a1 + 244) = v30;
  if ( v18 )
    goto LABEL_37;
  v31 = *(_DWORD *)(a1 + 372);
  *(_DWORD *)(a1 + 248) = v24 * 2 * v30;
  *(_DWORD *)(a1 + 232) = *(unsigned __int8 *)(v31 + 12) | (*(unsigned __int8 *)(v31 + 13) << 8);
LABEL_35:
  v32 = *(_DWORD *)(a1 + 232);
  if ( v32 )
  {
    v33 = sub_A8DE8(_data_start[1], v32, "../src/fmod_codec_wav.cpp", 391, 0);
    *(_DWORD *)(a1 + 228) = v33;
    if ( !v33 )
      return 43;
  }
LABEL_37:
  v34 = *(_DWORD *)(a1 + 248);
  if ( v34 )
  {
    v39 = sub_A8DE8(_data_start[1], v34, "../src/fmod_codec_wav.cpp", 411, 0);
    *(_DWORD *)(a1 + 240) = v39;
    if ( v39 )
    {
      *(_DWORD *)(a1 + 236) = v39;
      goto LABEL_38;
    }
    return 43;
  }
LABEL_38:
  v35 = *(unsigned __int8 **)(a1 + 372);
  v36 = *(_DWORD **)(a1 + 32);
  v36[65] = v35[2] | (v35[3] << 8);
  v36[66] = v35[4] | (v35[5] << 8) | (v35[6] << 16) | (v35[7] << 24);
  v36[69] = v35[12] | (v35[13] << 8);
  v36[70] = *(_DWORD *)(a1 + 208);
  v36[71] = *(_DWORD *)(a1 + 212);
  if ( *(_DWORD *)(a1 + 212) > *(_DWORD *)(a1 + 208) )
    v36[72] = 2;
  if ( v36[64] == 7 )
  {
    if ( (int)v36[65] > 2 )
      return 77;
    v40 = *(_DWORD **)(a1 + 20);
    *(_DWORD *)(a1 + 232) = v35[12] | (v35[13] << 8);
    if ( !v40[5975] )
    {
      v5 = sub_7959C(v40 + 5973, 2, 64);
      if ( v5 )
        return v5;
      v40 = *(_DWORD **)(a1 + 20);
      v41 = v40[5975];
      while ( v5 < v41 )
      {
        v42 = v40[6041];
        v43 = *(_DWORD *)(v40[5976] + 4 * v5++);
        v44 = *(_DWORD *)(v43 + 1236);
        *(_WORD *)(v44 + 332) = 17;
        *(_DWORD *)(v44 + 228) = v42;
        *(_DWORD *)(v44 + 372) = v44 + 332;
      }
    }
    if ( (int)v40[5975] > 0 )
    {
      v45 = 0;
      do
      {
        v46 = *(_DWORD *)(v40[5976] + 4 * v45++);
        v47 = *(_DWORD *)(v46 + 1236);
        if ( !*(_DWORD *)(v47 + 240) )
        {
          v48 = sub_A8DE8(
                  _data_start[1],
                  2
                * ((unsigned int)(*(_DWORD *)(a1 + 244)
                                * (*(unsigned __int8 *)(a1 + 291) | (*(unsigned __int8 *)(a1 + 292) << 8))) >> 3),
                  "../src/fmod_codec_wav.cpp",
                  475,
                  0);
          *(_DWORD *)(v47 + 240) = v48;
          if ( !v48 )
            return 43;
          v40 = *(_DWORD **)(a1 + 20);
          *(_DWORD *)(v47 + 236) = v48;
        }
      }
      while ( v40[5975] > v45 );
    }
  }
  v5 = 0;
  *(_DWORD *)(a1 + 28) = 0;
  return v5;
}
