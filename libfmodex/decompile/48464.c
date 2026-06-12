/*
 * func-name: sub_48464
 * func-address: 0x48464
 * export-type: decompile
 * callers: 0x4882c
 * callees: 0x48394, 0x51e5c, 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall sub_48464(int a1)
{
  int v2; // r3
  int *v3; // r12
  int v4; // r3
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r3
  int v12; // r3
  int v13; // r0
  int v14; // r3
  int result; // r0
  int v16; // r0
  int v17; // r1
  int v18; // r1
  _DWORD *v19; // r0
  int v20; // lr
  int *v21; // lr
  int v22; // r8
  int v23; // r0
  int v24; // r5
  int v25; // [sp+0h] [bp-28h] BYREF
  int v26; // [sp+4h] [bp-24h] BYREF

  if ( (unsigned int)(*(__int64 *)(a1 + 316) >> 8) == 15 && *(int *)(a1 + 28) > 0 )
  {
    v24 = 0;
    while ( !(unsigned int)(*(__int64 *)(a1 + 320) >> 8) )
    {
      v26 = 0;
      result = sub_48394(a1, v24, &v26, 0);
      if ( result )
        return result;
      if ( *(_DWORD *)(v26 + 12) )
        goto LABEL_38;
LABEL_39:
      if ( *(_DWORD *)(a1 + 28) <= ++v24 )
        goto LABEL_2;
    }
    v25 = 0;
    result = sub_48394(a1, v24, &v25, 0);
    if ( result )
      return result;
LABEL_38:
    result = sub_51E5C();
    if ( result )
      return result;
    goto LABEL_39;
  }
LABEL_2:
  v2 = *(_DWORD *)(a1 + 368);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 72) )
      *(_DWORD *)(a1 + 356) = 0;
    sub_ADB98(_data_start[10]);
    v3 = *(int **)(a1 + 368);
    v4 = v3[21];
    if ( v4 )
    {
      v3[21] = v4 - 1;
    }
    else
    {
      v17 = v3[19];
      if ( v17 )
      {
        sub_A87E0(_data_start[1], v17, "../src/fmod_codec_fsb5.cpp", 1769);
        v3 = *(int **)(a1 + 368);
      }
      v18 = v3[18];
      if ( v18 )
      {
        sub_A87E0(_data_start[1], v18, "../src/fmod_codec_fsb5.cpp", 1773);
        v3 = *(int **)(a1 + 368);
      }
      v19 = (_DWORD *)v3[1];
      v20 = *v3;
      v3[2] = 0;
      *v19 = v20;
      v21 = _data_start;
      v22 = *v3;
      *v3 = (int)v3;
      *(_DWORD *)(v22 + 4) = v19;
      v23 = v21[1];
      v3[1] = (int)v3;
      sub_A87E0(v23, v3, "../src/fmod_codec_fsb5.cpp", 1778);
      *(_DWORD *)(a1 + 368) = 0;
    }
    sub_ADB74(_data_start[10]);
  }
  v5 = *(_DWORD *)(a1 + 356);
  if ( v5 )
  {
    sub_A87E0(_data_start[1], v5, "../src/fmod_codec_fsb5.cpp", 1792);
    *(_DWORD *)(a1 + 356) = 0;
  }
  v6 = *(_DWORD *)(a1 + 380);
  if ( v6 )
  {
    sub_A87E0(_data_start[1], v6, "../src/fmod_codec_fsb5.cpp", 1797);
    *(_DWORD *)(a1 + 380) = 0;
  }
  v7 = *(_DWORD *)(a1 + 392);
  if ( v7 )
  {
    sub_A87E0(_data_start[1], v7, "../src/fmod_codec_fsb5.cpp", 1802);
    *(_DWORD *)(a1 + 392) = 0;
  }
  v8 = *(_DWORD *)(a1 + 372);
  if ( v8 )
  {
    sub_A87E0(_data_start[1], v8, "../src/fmod_codec_fsb5.cpp", 1807);
    *(_DWORD *)(a1 + 372) = 0;
  }
  v9 = *(_DWORD *)(a1 + 240);
  if ( v9 )
  {
    sub_A87E0(_data_start[1], v9, "../src/fmod_codec_fsb5.cpp", 1812);
    *(_DWORD *)(a1 + 236) = 0;
    *(_DWORD *)(a1 + 240) = 0;
  }
  v10 = *(_DWORD *)(a1 + 228);
  *(_DWORD *)(a1 + 248) = 0;
  if ( v10 )
  {
    sub_A87E0(_data_start[1], v10, "../src/fmod_codec_fsb5.cpp", 1819);
    *(_DWORD *)(a1 + 228) = 0;
  }
  v11 = *(_DWORD *)(a1 + 280);
  *(_DWORD *)(a1 + 232) = 0;
  if ( v11 )
  {
    *(_DWORD *)(v11 + 272) = 0;
    *(_DWORD *)(v11 + 228) = 0;
    (**(void (__fastcall ***)(int))v11)(v11);
  }
  v12 = *(_DWORD *)(a1 + 288);
  if ( v12 )
  {
    v13 = *(_DWORD *)(a1 + 288);
    *(_DWORD *)(v12 + 272) = 0;
    *(_DWORD *)(v12 + 228) = 0;
    (**(void (__fastcall ***)(int))v12)(v13);
  }
  v14 = *(_DWORD *)(a1 + 396);
  if ( v14 )
  {
    v16 = *(_DWORD *)(a1 + 396);
    *(_DWORD *)(v14 + 272) = 0;
    (**(void (__fastcall ***)(int))v14)(v16);
  }
  return 0;
}
