/*
 * func-name: sub_3C730
 * func-address: 0x3c730
 * export-type: decompile
 * callers: 0x43a6c, 0xa3724
 * callees: 0x226c4, 0x22748, 0x310f8, 0x31ae8, 0xa8de8
 */

int __fastcall sub_3C730(_DWORD *a1, unsigned int *a2, int a3)
{
  int v3; // r4
  int result; // r0
  unsigned int v6; // r7
  int v7; // r6
  int v8; // r3
  int v9; // r8
  int *v10; // r3
  int v11; // r8
  int v12; // r2
  int v13; // r0
  int v14; // r0
  int v15; // r12
  int v16; // r3
  int v17; // r1
  int v18; // r2
  bool v19; // cc
  int v20; // r6
  _DWORD *v21; // r2
  int v22; // r4
  int v23; // r4
  int v24; // r2
  int v25; // r2
  int v26; // [sp+Ch] [bp-44h]
  int v27; // [sp+Ch] [bp-44h]
  int v28; // [sp+10h] [bp-40h]
  _DWORD v29[3]; // [sp+18h] [bp-38h] BYREF
  int v30; // [sp+24h] [bp-2Ch] BYREF

  v3 = (int)a2;
  if ( !a2 )
    return 37;
  v6 = *a2;
  if ( *a2 > 3 )
    return 71;
  if ( a1[22 * v6 + 5704] || !a3 && a2[1] == -1 || !a1[349] || (a2[19] & 0x1000) != 0 )
  {
    v7 = (int)(a1 + 5699);
    return sub_310F8(v7, v3);
  }
  v7 = (int)(a1 + 5699);
  if ( sub_31AE8((int)(a1 + 5699), *a2) )
  {
LABEL_34:
    if ( (a1[6] & 0x40) != 0 )
    {
      v11 = a1[5276];
      if ( !v11 )
      {
        v12 = a1[346];
        if ( a1[345] >= v12 )
          v12 = a1[345];
        v26 = a1[351] * v12 + 4;
        v13 = sub_A8DE8(
                *(_DWORD *)&byte_4[(_DWORD)_data_start],
                v26 * 4 * a1[5535],
                "../src/fmod_systemi.cpp",
                10448,
                8);
        a1[5276] = v13;
        if ( !v13 )
          return 43;
        v14 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 12 * a1[5535], "../src/fmod_systemi.cpp", 10454, 0);
        a1[5275] = v14;
        if ( !v14 )
          return 43;
        if ( (int)a1[5535] > 0 )
        {
          v15 = 0;
          v27 = 4 * v26;
          v16 = 0;
          v28 = v3;
          do
          {
            v17 = v14 + v16;
            v18 = a1[5535];
            *(_DWORD *)(v14 + v16) = v14 + v16;
            ++v15;
            *(_DWORD *)(v17 + 4) = v17;
            v19 = v18 <= v15;
            v20 = a1[5273];
            v21 = (_DWORD *)(a1[5275] + v16);
            v22 = a1[5276];
            *v21 = a1 + 5272;
            v21[1] = v20;
            v23 = v22 + v11;
            a1[5273] = v21;
            *(_DWORD *)v21[1] = v21;
            v11 += v27;
            v24 = a1[5275];
            *(_DWORD *)(v17 + 8) = 0;
            v14 = v24;
            v25 = v24 + v16;
            v16 += 12;
            *(_DWORD *)(v25 + 8) = v23;
          }
          while ( !v19 );
          v3 = v28;
          v7 = (int)(a1 + 5699);
        }
      }
    }
    return sub_310F8(v7, v3);
  }
  v8 = a1[488];
  if ( !v8 )
    return 79;
  result = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 40))(a1[488], a1[22 * v6 + 5704], 0);
  if ( !result )
  {
    v9 = a1[93];
    a1[5794] = 1065353216;
    if ( v9 )
      v9 -= 4;
    v10 = &v30;
    while ( (_DWORD *)v9 != a1 + 92 )
    {
      v29[0] = 0;
      if ( !v6 )
        v10 = (_DWORD *)&word_10;
      v29[1] = 0;
      v30 = 0;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v10 = &dword_20;
        }
        else if ( v6 == 2 )
        {
          v10 = &dword_40;
        }
        else
        {
          v10 = &dword_80;
        }
      }
      v29[2] = v10;
      result = sub_22748(v9, (int)v29);
      if ( result )
        return result;
      result = sub_226C4(v9, (int)v29);
      if ( result )
        return result;
      v9 = *(_DWORD *)(v9 + 4);
      if ( v9 )
        v9 -= 4;
    }
    *(_DWORD *)(a1[22 * v6 + 5704] + 276) |= 2u;
    goto LABEL_34;
  }
  return result;
}
