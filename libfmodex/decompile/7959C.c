/*
 * func-name: sub_7959C
 * func-address: 0x7959c
 * export-type: decompile
 * callers: 0x43a6c, 0x49ba4, 0x50024, 0x61f78, 0x6cbec, 0x71efc
 * callees: 0x11c9c, 0x2d574, 0x3cea4, 0x516b8, 0x51c80, 0x6cea0, 0x791d4, 0xa8de8, 0xadb74, 0xadb98
 */

int __fastcall sub_7959C(int *a1, int a2, int a3, int a4)
{
  int v5; // r3
  int v9; // r9
  int v11; // r3
  int v12; // r7
  int v13; // r9
  void *v14; // r0
  char *v15; // r10
  int *v16; // r0
  _DWORD *v17; // r2
  _DWORD *v18; // r3
  int v19; // r0
  int v20; // r3
  int v21; // r3
  int v22; // r0
  _DWORD *v23; // r8
  int v24; // r0
  int *v25; // r0
  int *v26; // r6
  int v27; // r5
  int v28; // r3
  int v29; // t1
  int v30; // r0
  int v31; // [sp+8h] [bp-E0h]
  int v32; // [sp+Ch] [bp-DCh]
  int v33; // [sp+14h] [bp-D4h]
  _DWORD v34[35]; // [sp+2Ch] [bp-BCh] BYREF
  void *src; // [sp+B8h] [bp-30h] BYREF
  _DWORD *v36; // [sp+BCh] [bp-2Ch] BYREF

  v5 = a1[1];
  if ( !*(_DWORD *)(v5 + 1396) )
    return 49;
  if ( a4 > 255 )
    return 37;
  v11 = *(_DWORD *)(v5 + 1940);
  v12 = 0;
  v34[25] = 0;
  v31 = v11;
  v34[24] = &v34[23];
  v34[23] = &v34[23];
  sub_ADB98(v11);
  v13 = a1[2];
  if ( v13 > 0 )
  {
    if ( a4 == v13 )
      v9 = 0;
    else
      v9 = 33;
    goto LABEL_11;
  }
  v32 = sub_A8DE8(_data_start[1], 4 * a4, "../src/fmod_dsp_codecpool.cpp", 110, 0x200000);
  a1[3] = v32;
  if ( !v32 )
  {
    v9 = 43;
LABEL_11:
    sub_ADB74(v31);
    return v9;
  }
  v14 = sub_791D4();
  memcpy(v34, v14, sizeof(v34));
  if ( a4 <= 0 )
  {
LABEL_37:
    a1[2] = a4;
    v9 = 0;
    sub_ADB74(v31);
    return v9;
  }
  v33 = a3;
  v15 = (char *)a1 + 15;
  while ( 1 )
  {
    v21 = 2;
    v34[29] = a2;
    v34[26] = 2;
    v34[9] = 2;
    if ( a2 == 1 )
      v21 = 29648;
    v34[30] = v33;
    switch ( a2 )
    {
      case 1:
        v34[28] = v21;
        break;
      case 2:
        v34[28] = 2280;
        break;
      case 6:
        v34[28] = 22368;
        break;
      case 8:
        v34[30] = 256;
        v34[28] = 19248;
        break;
      default:
        v9 = 25;
        goto LABEL_39;
    }
    v22 = sub_3CEA4(a1[1], v34, &v36, 1);
    if ( v22 )
    {
      v9 = v22;
      goto LABEL_39;
    }
    v23 = v36;
    v36[69] = 0;
    if ( a2 != 1 )
      break;
    v24 = sub_2D574(*(_DWORD *)(a1[1] + 21688), *(_DWORD *)(a1[1] + 21956), (int *)&src);
    if ( v24 )
      goto LABEL_45;
    memcpy(v23 + 2669, src, 0x84u);
    v23[2680] = sub_2DC88;
    v17 = v23 + 2651;
    v23[309] = v23 + 2651;
    v23[2721] = v23 + 2728;
    v23[299] = 11;
    v18 = v23 + 2651;
LABEL_19:
    v19 = v18[55];
    v23[112] = a1;
    v18[51] = 0;
    v18[55] = v19 | 1;
    v23[232] = v12;
    v17[68] = v23 + 113;
    v18[8] = v23 + 235;
    (*(void (__fastcall **)(_DWORD *, int, int))(*v23 + 112))(v23, 1, 1);
    v20 = a1[3];
    *++v15 = 0;
    *(_DWORD *)(v20 + 4 * v12++) = v23;
    if ( v12 == a4 )
      goto LABEL_37;
  }
  if ( a2 != 2 )
  {
    if ( a2 == 6 )
    {
      v25 = sub_51C80();
      memcpy(v23 + 2413, v25, 0x84u);
      v23[2424] = sub_2DC88;
      v23[299] = 15;
      v23[309] = v23 + 2395;
      sub_516B8((int)(v23 + 2395), v23 + 2482, 2);
      v18 = (_DWORD *)v23[309];
      v17 = v18;
    }
    else
    {
      v16 = sub_6CEA0();
      memcpy(v23 + 4685, v16, 0x84u);
      v17 = v23 + 4667;
      v18 = v23 + 4667;
      v23[309] = v23 + 4667;
      v23[4696] = sub_2DC88;
      v23[299] = 2;
    }
    goto LABEL_19;
  }
  v24 = sub_2D574(*(_DWORD *)(a1[1] + 21688), *(_DWORD *)(a1[1] + 21952), (int *)&src);
  if ( !v24 )
  {
    memcpy(v23 + 493, src, 0x84u);
    v17 = v23 + 475;
    v23[299] = 7;
    v23[504] = sub_2DC88;
    v18 = v23 + 475;
    v23[309] = v23 + 475;
    goto LABEL_19;
  }
LABEL_45:
  v9 = v24;
  (*(void (__fastcall **)(_DWORD *, int))(*v23 + 32))(v23, 1);
LABEL_39:
  sub_ADB74(v31);
  v26 = (int *)v32;
  v27 = 0;
  do
  {
    v29 = *v26++;
    v28 = v29;
    ++v27;
    v30 = v29;
    if ( v29 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v28 + 32))(v30);
  }
  while ( a4 != v27 );
  return v9;
}
