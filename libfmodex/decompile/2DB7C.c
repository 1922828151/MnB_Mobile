/*
 * func-name: sub_2DB7C
 * func-address: 0x2db7c
 * export-type: decompile
 * callers: 0x3e448, 0x3e714
 * callees: 0x11c9c, 0xa0548, 0xa8de8, 0xaba48
 */

int __fastcall sub_2DB7C(int a1, _DWORD *a2, _DWORD *a3)
{
  bool v3; // zf
  int result; // r0
  unsigned int v8; // r1
  _DWORD *v9; // r8
  unsigned int v10; // r1

  v3 = a2 == 0;
  if ( a2 )
    v3 = a3 == 0;
  if ( v3 )
    return 37;
  if ( a2[2] )
  {
    v10 = a2[17];
    if ( v10 < 0x288 )
      v10 = 648;
    v9 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v10, "../src/fmod_pluginfactory.cpp", 2182, 0);
    sub_ABA48();
  }
  else
  {
    v8 = a2[17];
    if ( v8 < 0x150 )
      v8 = 336;
    v9 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v8, "../src/fmod_pluginfactory.cpp", 2186, 0);
    sub_A0548();
  }
  if ( v9 )
  {
    memcpy(v9 + 43, a2, 0xA4u);
    result = 0;
    v9[12] = *(_DWORD *)(a1 + 696);
    v9[8] = sub_A18C8;
    *a3 = v9;
  }
  else
  {
    *a3 = 0;
    return 43;
  }
  return result;
}
