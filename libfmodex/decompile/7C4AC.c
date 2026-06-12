/*
 * func-name: sub_7C4AC
 * func-address: 0x7c4ac
 * export-type: decompile
 * callers: 0x96478, 0x965b4, 0x96f48
 * callees: 0x7a580, 0xa8de8, 0xadb74, 0xadb98
 */

int __fastcall sub_7C4AC(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // r4
  _DWORD *v5; // r7
  _DWORD *v6; // r4
  int *v7; // r2
  int v8; // r0
  _DWORD *v9; // r12
  int v10; // r6
  int v11; // r0
  _DWORD *v12; // r2
  _DWORD *v13; // r1
  _DWORD *v15; // r3
  int v16; // r4
  int v17; // r8
  int v18; // t1
  int v19; // r0
  int v20; // r12
  int *v21; // lr
  int v22; // r0
  _DWORD *v23; // r11
  int v24; // r1
  int v25; // r0
  int v26; // r12
  int v27; // r0
  int v28; // r3
  _DWORD *v29; // r11
  int v30; // r6
  int v31; // r10
  int v32; // r12
  _DWORD *v33; // r4
  int v34; // r3
  int v35; // r2
  _DWORD *v36; // r3
  int v37; // r1
  int v38; // [sp+Ch] [bp-4Ch]
  _DWORD *v40; // [sp+14h] [bp-44h]
  int v41; // [sp+18h] [bp-40h]
  int v42; // [sp+20h] [bp-38h]
  int v44; // [sp+2Ch] [bp-2Ch] BYREF

  if ( !a2 )
    v3 = 37;
  v41 = *(_DWORD *)(a1[2] + 4632);
  if ( !a2 )
    return v3;
  if ( !a3 )
  {
    v42 = 0;
    v5 = a1 + 393;
    if ( a1 + 393 != (_DWORD *)a1[393] )
    {
      v5 = (_DWORD *)a1[393];
      goto LABEL_10;
    }
LABEL_18:
    if ( v5 == (_DWORD *)a1[394] )
    {
      v15 = a1 + 130;
      v16 = 0;
      v44 = 0;
      while ( 1 )
      {
        v18 = v15[1];
        ++v15;
        v17 = v18;
        if ( !v18 )
          break;
        if ( ++v16 == 128 )
          goto LABEL_34;
      }
      v19 = sub_A8DE8(_data_start[1], 132 * a1[389] + 16, "../src/fmod_dsp_connectionpool.cpp", 206, 0x200000);
      a1[v16 + 131] = v19;
      if ( !v19 )
        goto LABEL_34;
      v20 = a1[389];
      v21 = _data_start;
      v40 = &a1[v16 + 2];
      v40[1] = (v19 + 15) & 0xFFFFFFF0;
      v22 = sub_A8DE8(v21[1], 12 * v20, "../src/fmod_dsp_connectionpool.cpp", 216, 0x200000);
      v23 = &a1[v16 + 258];
      v23[1] = v22;
      if ( !v22 )
        goto LABEL_34;
      v24 = a1[388];
      v25 = a1[387];
      if ( v24 < 2 )
        v26 = 2;
      else
        v26 = a1[388];
      if ( v24 >= v25 )
        v25 = a1[388];
      v27 = sub_A8DE8(_data_start[1], 12 * a1[389] * v26 * v25, "../src/fmod_dsp_connectionpool.cpp", 228, 0x200000);
      a1[v16 + 524] = v27;
      if ( !v27 )
      {
LABEL_34:
        v3 = 43;
        goto LABEL_13;
      }
      v28 = a1[389];
      v44 = v27;
      a1[v16 + 396] = v27;
      if ( v28 > 0 )
      {
        v29 = v23 + 1;
        v30 = 0;
        v31 = 0;
        v32 = 0;
        do
        {
          ++v31;
          v33 = (_DWORD *)(v40[1] + v30);
          *v33 = off_F2EE0;
          v33[4] = v32;
          v33[7] = v32;
          v30 += 132;
          v33[3] = v33 + 2;
          v33[6] = v33 + 5;
          v33[2] = v33 + 2;
          v33[5] = v33 + 5;
          v38 = v32;
          sub_7A580((int)v33, &v44, a1[388], a1[387]);
          v34 = *v29 + v17;
          v33[8] = v34;
          v35 = a1[393];
          v17 += 12;
          *(_DWORD *)(v34 + 8) = v33;
          v36 = (_DWORD *)v33[8];
          *v36 = v35;
          v36[1] = v5;
          *(_DWORD *)(v35 + 4) = v36;
          v37 = a1[389];
          v32 = v38;
          *(_DWORD *)v36[1] = v36;
        }
        while ( v37 > v31 );
      }
      v5 = (_DWORD *)a1[393];
    }
    goto LABEL_10;
  }
  v42 = 1;
  sub_ADB98(v41);
  v5 = a1 + 393;
  if ( a1 + 393 == (_DWORD *)a1[393] )
    goto LABEL_18;
  v5 = (_DWORD *)a1[393];
LABEL_10:
  v6 = (_DWORD *)v5[2];
  v7 = (int *)v6[8];
  v6[4] = v6;
  v6[7] = v6;
  v8 = *v7;
  v9 = (_DWORD *)v7[1];
  v7[2] = 0;
  *v9 = v8;
  v10 = *v7;
  *v7 = (int)v7;
  v11 = a1[390];
  *(_DWORD *)(v10 + 4) = v9;
  v7[1] = (int)v7;
  v12 = (_DWORD *)v6[8];
  v12[1] = a1 + 390;
  *(_DWORD *)(v11 + 4) = v12;
  v13 = (_DWORD *)v12[1];
  *v12 = v11;
  *v13 = v12;
  if ( a3 )
  {
    v42 = 0;
    sub_ADB74(v41);
  }
  *a2 = v6;
  v3 = 0;
LABEL_13:
  if ( v42 )
    sub_ADB74(v41);
  return v3;
}
