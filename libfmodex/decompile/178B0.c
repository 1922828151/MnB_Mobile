/*
 * func-name: sub_178B0
 * func-address: 0x178b0
 * export-type: decompile
 * callers: 0x179b8
 * callees: 0xa87e0, 0xaa8ec, 0xadb74, 0xadb98, 0xadbbc
 */

int __fastcall sub_178B0(int *a1)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r6
  _DWORD *v5; // t1
  _DWORD *v6; // r4
  _DWORD *v7; // r12
  _DWORD *v8; // lr
  int v9; // r2
  _DWORD *v10; // r3
  int v11; // r2
  int v12; // r0

  sub_ADB98(a1[81]);
  v5 = (_DWORD *)a1[84];
  v4 = a1 + 84;
  v3 = v5;
  if ( v5 != v4 )
  {
    do
    {
      v6 = (_DWORD *)*v3;
      v7 = (_DWORD *)v3[1];
      v3[2] = 0;
      *v7 = v6;
      v8 = (_DWORD *)*v3;
      *v3 = v3;
      v8[1] = v7;
      v3[1] = v3;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v3, "../src/fmod_async.cpp", 233);
      v3 = v6;
    }
    while ( v6 != v4 );
  }
  sub_ADB74(a1[81]);
  v9 = *a1;
  v10 = (_DWORD *)a1[1];
  a1[2] = 0;
  *((_BYTE *)a1 + 308) = 0;
  *v10 = v9;
  v11 = *a1;
  *a1 = (int)a1;
  *(_DWORD *)(v11 + 4) = v10;
  a1[1] = (int)a1;
  sub_AA8EC(a1 + 3);
  v12 = a1[81];
  if ( v12 )
    sub_ADBBC(v12, 0);
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_async.cpp", 253);
  return 0;
}
