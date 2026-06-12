/*
 * func-name: sub_31CD4
 * func-address: 0x31cd4
 * export-type: decompile
 * callers: 0x31e18, 0x40b4c, 0xa1abc
 * callees: 0x31860, 0x31a38, 0x3b0f8, 0x3b140, 0x3c4a0, 0x3ca6c, 0xa87e0
 */

int __fastcall sub_31CD4(_DWORD *a1, int a2)
{
  unsigned int v2; // r4
  _DWORD *v5; // r6
  int v6; // r1
  unsigned int v7; // r1
  _DWORD *v8; // r2
  int v9; // r1
  int v10; // r0
  int v11; // r1
  int v12; // r0

  v2 = 0;
  v5 = a1;
  do
  {
    v6 = v5[6];
    if ( v6 )
    {
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v6, "../src/fmod_reverbi.cpp", 183);
      v5[6] = 0;
    }
    v7 = v2++;
    sub_31A38((int)a1, v7);
    v5 += 22;
  }
  while ( v2 != 4 );
  v8 = (_DWORD *)a1[2];
  v9 = a1[1];
  v10 = a1[93];
  a1[3] = 0;
  *v8 = v9;
  v11 = a1[1];
  a1[1] = a1 + 1;
  *(_DWORD *)(v11 + 4) = v8;
  a1[2] = a1 + 1;
  if ( v10 )
  {
    sub_3C4A0();
    v12 = a1[93];
    if ( v12 )
    {
      if ( !sub_3B0F8() )
        sub_31860(a1[93] + 24864, 1);
      v12 = a1[93];
    }
    if ( !sub_3B140(v12) && *(_DWORD *)(a1[93] + 25704) == -1 )
      sub_3CA6C();
  }
  if ( a2 )
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_reverbi.cpp", 216);
  return 0;
}
