/*
 * func-name: sub_2E7BC
 * func-address: 0x2e7bc
 * export-type: decompile
 * callers: 0x44910
 * callees: 0x11c9c, 0xa8de8
 */

void __fastcall sub_2E7BC(int a1, _DWORD *a2, _DWORD *a3)
{
  bool v3; // zf
  int v6; // r6
  unsigned int v7; // r1
  _DWORD *v8; // r10
  int *v9; // r9

  v3 = a2 == 0;
  if ( a2 )
    v3 = a3 == 0;
  v6 = v3;
  if ( !v3 )
  {
    v7 = a2[17];
    if ( v7 < 0x118 )
      v7 = 280;
    v8 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_pluginfactory.cpp", 1598, v6);
    *v8 = &off_F2758;
    v8[2] = v8 + 1;
    v8[1] = v8 + 1;
    v8[3] = v6;
    v8[4] = -1;
    v9 = _data_start;
    *v8 = &off_F31C0;
    v8[6] = v9;
    v8[31] = v8 + 30;
    v8[33] = -1;
    v8[12] = sub_2E098;
    v8[13] = sub_2E090;
    v8[14] = sub_2E058;
    v8[30] = v8 + 30;
    v8[32] = v6;
    v8[17] = v6;
    v8[67] = v6;
    memcpy(v8 + 18, a2, 0x84u);
    *a3 = v8;
    if ( !v8[29] )
      v8[29] = sub_2DC88;
  }
}
