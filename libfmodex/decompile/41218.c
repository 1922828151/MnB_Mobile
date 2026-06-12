/*
 * func-name: sub_41218
 * func-address: 0x41218
 * export-type: decompile
 * callers: 0x3a140, 0x44910
 * callees: 0x11c9c, 0x33254, 0x3e868, 0xa8de8, 0xa8e0c, 0xaa1a8, 0xac3b0
 */

int __fastcall sub_41218(int a1, unsigned int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r5
  int v7; // r9
  unsigned int v8; // r5
  unsigned int v9; // r5
  bool v10; // zf
  unsigned int v11; // r5
  int v12; // r11
  int (__fastcall *v13)(_DWORD *, unsigned int, _DWORD); // r3
  int (__fastcall *v14)(_DWORD *, unsigned int, _DWORD); // r3
  int v15; // r8
  int v16; // r10
  int v17; // r7
  int v18; // r5
  int v19; // r0
  int v20; // r3
  int v21; // r1
  int v22; // r3
  int (__fastcall *v23)(_DWORD *, unsigned int, _DWORD *, int *); // r12
  int v24; // r0
  int v25; // lr
  int v26; // r0
  int v28; // r7
  int v29; // r12
  int v30; // r5
  int v31; // r7
  int v32; // r0
  int v33; // r3
  unsigned int v34; // [sp+8h] [bp-190h]
  _DWORD *v35; // [sp+Ch] [bp-18Ch]
  _DWORD *v36; // [sp+18h] [bp-180h]
  int v37; // [sp+24h] [bp-174h]
  _DWORD v39[74]; // [sp+38h] [bp-160h] BYREF
  int v40; // [sp+160h] [bp-38h] BYREF
  int v41; // [sp+164h] [bp-34h] BYREF

  v4 = a2;
  if ( !a4 )
    return 37;
  if ( a3[68] == -1 )
    return 43;
  if ( (a2 & 0x60) == 0 )
  {
    v28 = a3[72];
    v7 = sub_3E868(a1, &v41);
    if ( v7 )
      return v7;
    v4 |= v28 & 0x78;
    if ( !v41 )
      v4 = v4 & 0xFFFFFF9F | 0x40;
  }
  if ( (v4 & 0x40) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 1396) )
      return 49;
    v8 = v4 & 0xFFFFFFDF;
    v35 = *(_DWORD **)(a1 + 1396);
  }
  else
  {
    v8 = v4 | 0x20;
    v35 = *(_DWORD **)(a1 + 1360);
  }
  if ( (v8 & 0x18) == 0 )
    v8 |= a3[72] & 0x18;
  if ( (v8 & 0x10) != 0 )
    v9 = v8 & 0xFFFFFFF7;
  else
    v9 = v8 | 8;
  if ( (v9 & 7) == 0 )
    v9 |= a3[72] & 7;
  if ( (v9 & 2) != 0 )
  {
    v34 = v9 & 0xFFFFFFF8 | 2;
  }
  else
  {
    v10 = (v9 & 4) == 0;
    if ( (v9 & 4) != 0 )
      v11 = v9 & 0xFFFFFFFE;
    else
      v11 = v9 | 1;
    if ( !v10 )
      v11 |= 4u;
    v34 = v11;
  }
  v12 = a3[65];
  if ( (a3[72] & 0x200) != 0 )
    v34 = v34 & 0xFFFFFCFF | 0x200;
  if ( v12 > 16 )
  {
    v13 = (int (__fastcall *)(_DWORD *, unsigned int, _DWORD))v35[63];
    if ( !v13 || v12 > v13(v35 + 7, v34, a3[64]) )
      return 77;
    goto LABEL_27;
  }
  if ( v12 > 1 )
  {
LABEL_27:
    v14 = (int (__fastcall *)(_DWORD *, unsigned int, _DWORD))v35[63];
    if ( v14 )
    {
      v36 = v35 + 7;
      if ( v12 <= v14(v35 + 7, v34, a3[64]) )
        goto LABEL_29;
    }
    v16 = *a4;
    if ( *a4 )
    {
      v37 = 0;
      goto LABEL_71;
    }
    v37 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 344, "../src/fmod_systemi.cpp", 1798, *a4);
    sub_33254(v37);
    if ( v37 )
    {
      v16 = v37;
LABEL_71:
      v29 = *(_DWORD *)(v16 + 32);
      *(_DWORD *)(v16 + 168) = v12;
      if ( !v29 )
      {
        if ( (v34 & 0x8000000) != 0 )
        {
LABEL_73:
          *(float *)(v16 + 76) = (float)(int)a3[66];
          *(_DWORD *)(v16 + 88) = a3[73];
          v30 = a3[68];
          *(_DWORD *)(v16 + 48) = 0;
          *(_DWORD *)(v16 + 28) = v34;
          *(_DWORD *)(v16 + 52) = v30;
          *(_DWORD *)(v16 + 40) = v30;
          v31 = a3[64];
          *(_DWORD *)(v16 + 64) = 0;
          *(_DWORD *)(v16 + 20) = 18;
          *(_DWORD *)(v16 + 68) = v12;
          *(_DWORD *)(v16 + 24) = v31;
          *(_DWORD *)(v16 + 248) = a1;
          *(_DWORD *)(v16 + 104) = *(_DWORD *)(a1 + 21672);
          *(float *)(v16 + 108) = *(float *)(a1 + 21672) * 10000.0;
          v32 = sub_A8E0C(a1 + 22292, 0x4000, "", 0);
          *(_DWORD *)(v16 + 328) = v32;
          if ( v32 )
          {
            v15 = v12;
            v12 = 1;
            v36 = v35 + 7;
            goto LABEL_30;
          }
LABEL_83:
          v7 = 43;
          goto LABEL_54;
        }
        v29 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 256, "../src/fmod_systemi.cpp", 1810, 0);
        *(_DWORD *)(v16 + 32) = v29;
        if ( !v29 )
          goto LABEL_83;
      }
      sub_AA1A8(v29, a3);
      goto LABEL_73;
    }
    return 43;
  }
  v36 = v35 + 7;
LABEL_29:
  v15 = 1;
  v16 = 0;
  v37 = 0;
LABEL_30:
  v17 = 0;
  while ( 1 )
  {
    v22 = v15 == 1 ? *a4 : 0;
    v40 = v22;
    memcpy(v39, a3, sizeof(v39));
    v39[65] = v12;
    v23 = (int (__fastcall *)(_DWORD *, unsigned int, _DWORD *, int *))v35[71];
    if ( v23 )
    {
      v35[8] = sub_A18C8;
      v24 = v23(v36, v34, v39, &v40);
      *(_BYTE *)(a1 + 22153) = 1;
      v7 = v24;
    }
    else
    {
      v7 = sub_AC3B0(*(_DWORD *)(a1 + 1396), v34, v39, &v40);
    }
    if ( v7 )
      break;
    if ( v15 == 1 )
    {
      v18 = v40;
      v25 = v37;
      v19 = *(_DWORD *)(v40 + 32);
      if ( *a4 != v40 )
        v25 = v40;
      v37 = v25;
      if ( v19 )
      {
        v16 = v40;
LABEL_33:
        sub_AA1A8(v19, a3);
        v18 = v40;
        goto LABEL_34;
      }
      if ( (v34 & 0x8000000) != 0 )
      {
        v16 = v40;
        goto LABEL_34;
      }
      v26 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 256, "../src/fmod_systemi.cpp", 1913, 0);
      *(_DWORD *)(v18 + 32) = v26;
      if ( !v26 )
        goto LABEL_83;
      v16 = v18;
    }
    else
    {
      *(_DWORD *)(v16 + 4 * v17 + 172) = v40;
    }
    v18 = v40;
    v19 = *(_DWORD *)(v40 + 32);
    if ( v19 )
      goto LABEL_33;
LABEL_34:
    ++v17;
    *(float *)(v18 + 76) = (float)(int)a3[66];
    *(_DWORD *)(v40 + 88) = a3[73];
    *(_DWORD *)(v40 + 28) = v34;
    *(_DWORD *)(v40 + 48) = 0;
    v20 = v40;
    v21 = *(_DWORD *)(v40 + 40);
    *(_DWORD *)(v40 + 24) = a3[64];
    *(_DWORD *)(v20 + 52) = v21;
    *(_DWORD *)(v40 + 68) = v12;
    *(_DWORD *)(v40 + 64) = 0;
    *(_DWORD *)(v40 + 20) = 18;
    *(_DWORD *)(v40 + 248) = a1;
    *(_DWORD *)(v40 + 104) = *(_DWORD *)(a1 + 21672);
    *(float *)(v40 + 108) = *(float *)(a1 + 21672) * 10000.0;
    *(_DWORD *)(v40 + 164) = v16;
    if ( v15 <= v17 )
    {
      v33 = a3[71];
      if ( !v33 )
        v33 = *(_DWORD *)(v16 + 40) - 1;
      (*(void (__fastcall **)(int, _DWORD, int, int, int))(*(_DWORD *)v16 + 172))(v16, a3[70], 2, v33, 2);
      *a4 = v16;
      return v7;
    }
  }
  if ( v15 == 1 )
  {
    if ( v40 && v40 != *a4 )
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v40 + 20))(v40, 1);
  }
  else
  {
    (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v16 + 20))(v16, 0);
  }
LABEL_54:
  if ( v37 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v37 + 20))(v37, 1);
  return v7;
}
