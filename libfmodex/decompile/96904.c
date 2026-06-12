/*
 * func-name: sub_96904
 * func-address: 0x96904
 * export-type: decompile
 * callers: 0x969b4, 0x96e44, 0x97558
 * callees: 0xa87e0
 */

int __fastcall sub_96904(_DWORD *a1)
{
  int v1; // r1
  int *v3; // r3
  _DWORD *v4; // r6
  int v5; // r0
  int v6; // r2
  int v7; // r7
  _DWORD *v8; // r3
  int v9; // r6
  _DWORD *v10; // r2

  v1 = a1[20];
  if ( v1 )
  {
    v3 = (int *)a1[19];
    if ( v3 )
    {
      v4 = (_DWORD *)v3[1];
      v5 = *v3;
      v6 = a1[5];
      v3[2] = 0;
      *v4 = v5;
      v7 = *v3;
      *v3 = (int)v3;
      *(_DWORD *)(v7 + 4) = v4;
      v3[1] = (int)v3;
      v8 = (_DWORD *)a1[19];
      v9 = *(_DWORD *)(v6 + 21092);
      *v8 = v6 + 21088;
      v8[1] = v9;
      *(_DWORD *)(v6 + 21092) = v8;
      v10 = (_DWORD *)v8[1];
      v8[2] = v1;
      *v10 = v8;
      a1[19] = 0;
    }
    else
    {
      sub_A87E0(_data_start[1], v1, "../src/fmod_dspi.cpp", 152);
    }
    a1[20] = 0;
  }
  return 0;
}
