/*
 * func-name: sub_28D0C
 * func-address: 0x28d0c
 * export-type: decompile
 * callers: 0xa020c
 * callees: 0x27a34, 0x2c2e4, 0x2c930, 0x408f0, 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall sub_28D0C(_DWORD *a1)
{
  int v2; // r7
  int v3; // r0
  _DWORD *v4; // r2
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r1
  int v8; // r3
  int v9; // r0
  int v10; // r3
  _DWORD *v11; // r1
  int v12; // r2
  _DWORD *v13; // r0
  int *v14; // lr
  int v15; // r6
  int v16; // r0
  int v18; // r1
  int v19; // r0
  int v20; // r12
  int v21; // r3

  v2 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v2);
  v3 = a1[5];
  v4 = *(_DWORD **)(v3 + 352);
  if ( v4 )
  {
    if ( a1 == v4 )
    {
      *(_DWORD *)(v3 + 352) = a1[65];
    }
    else
    {
      while ( 1 )
      {
        v5 = (_DWORD *)v4[65];
        if ( !v5 )
          break;
        if ( a1 == v5 )
        {
          v18 = a1[58];
          v4[65] = a1[65];
          if ( v18 )
            goto LABEL_8;
          goto LABEL_9;
        }
        v4 = (_DWORD *)v4[65];
      }
    }
  }
  if ( a1[58] )
  {
LABEL_8:
    sub_2C930(*(_DWORD *)(v3 + 344));
    sub_2C2E4(*(_DWORD *)(a1[5] + 344), a1[58] + 60);
    sub_27A34(a1[5]);
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1[58], "../src/fmod_geometryi.cpp", 422);
    a1[58] = 0;
  }
LABEL_9:
  v6 = a1[12];
  if ( v6 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v6, "../src/fmod_geometryi.cpp", 427);
    a1[12] = 0;
  }
  v7 = a1[10];
  if ( v7 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_geometryi.cpp", 432);
    a1[10] = 0;
  }
  v8 = a1[5];
  v9 = *(_DWORD *)(v8 + 8);
  *(_BYTE *)(v8 + 12) = 1;
  sub_408F0(v9);
  v10 = *(_DWORD *)(a1[5] + 8);
  v11 = *(_DWORD **)(v10 + 24444);
  if ( v11 == a1 )
  {
    v12 = a1[1];
    v19 = v11[5];
    if ( v12 )
      v20 = v12 - 4;
    else
      v20 = 0;
    *(_DWORD *)(v10 + 24444) = v20;
    v21 = *(_DWORD *)(v19 + 8);
    if ( *(_DWORD **)(v21 + 24444) == a1 )
      *(_DWORD *)(v21 + 24444) = 0;
  }
  else
  {
    v12 = a1[1];
  }
  v13 = (_DWORD *)a1[2];
  a1[3] = 0;
  *v13 = v12;
  v14 = _data_start;
  v15 = a1[1];
  a1[1] = a1 + 1;
  *(_DWORD *)(v15 + 4) = v13;
  v16 = *(_DWORD *)&byte_4[(_DWORD)v14];
  a1[2] = a1 + 1;
  sub_A87E0(v16, a1, "../src/fmod_geometryi.cpp", 449);
  sub_ADB74(v2);
  return 0;
}
