/*
 * func-name: _ZN12Meta_mission17start_encounter_1Ei
 * func-address: 0x323b8c
 * export-type: decompile
 * callers: 0x31fe68
 * callees: none
 */

int __fastcall Meta_mission::start_encounter_1(Meta_mission *this, unsigned int a2)
{
  int v2; // r6
  __int16 v3; // r2
  unsigned int v4; // r1
  int v5; // r5
  int v6; // r4
  int v7; // r7
  int v8; // r4
  int result; // r0

  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 79) = -1;
  *((_DWORD *)this + 80) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 3) = -1;
  *((_DWORD *)this + 85) = -1;
  *((_DWORD *)this + 86) = -1;
  *((_DWORD *)this + 87) = -1;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 0;
  *((_BYTE *)this + 712) = 0;
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 81) = 1;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 5) = 3;
  v2 = *(_DWORD *)(cur_game + 1736);
  v3 = a2 & 0xF;
  v4 = a2 >> 4;
  v5 = *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v4);
  v6 = 280 * v3 + v5;
  v7 = *(_DWORD *)(v6 + 212);
  v8 = *(_DWORD *)(v6 + 216);
  if ( v2 == v7 )
  {
    *(_DWORD *)this = v8;
    *((_DWORD *)this + 1) = -1;
    *((_DWORD *)this + 9) = 1;
    *((_DWORD *)this + 81) = 1;
  }
  else if ( v2 == v8 )
  {
    *(_DWORD *)this = v7;
    *((_DWORD *)this + 1) = -1;
    *((_DWORD *)this + 9) = 0;
    *((_DWORD *)this + 81) = 1;
  }
  else if ( *(_DWORD *)(280 * v3 + v5 + 16) == 1 )
  {
    *(_DWORD *)this = v8;
    *((_DWORD *)this + 1) = *(_DWORD *)(280 * v3 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v4) + 212);
    *((_DWORD *)this + 81) = 0;
    *((_DWORD *)this + 9) = 2;
    *((_DWORD *)this + 4) = 17;
    *((_DWORD *)this + 5) = 4;
  }
  result = cur_game;
  *(_BYTE *)(cur_game + 82156) = 1;
  return result;
}
