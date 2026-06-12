/*
 * func-name: sub_2B140
 * func-address: 0x2b140
 * export-type: decompile
 * callers: 0x44910, 0x9f110
 * callees: 0x2b088, 0xa87e0
 */

int __fastcall sub_2B140(_DWORD **a1)
{
  _DWORD *v1; // r3
  _DWORD *v3; // r2
  _DWORD *v4; // r4
  _DWORD *v5; // r1

  v1 = *a1;
  if ( *a1 != a1 )
  {
    do
    {
      v3 = (_DWORD *)v1[1];
      v4 = (_DWORD *)*v1;
      v1[2] = 0;
      *v3 = v4;
      v5 = (_DWORD *)*v1;
      *v1 = v1;
      v5[1] = v3;
      v1[1] = v1;
      sub_2B088((int)v1);
      v1 = v4;
    }
    while ( v4 != a1 );
  }
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_metadata.cpp", 186);
  return 0;
}
