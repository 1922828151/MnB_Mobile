/*
 * func-name: _ZN16Multiplayer_data14add_new_playerERKjRK12MBNetAddress
 * func-address: 0x13f1d0
 * export-type: decompile
 * callers: 0xcf268, 0x142330, 0x143870, 0x1446b0
 * callees: 0x51de4, 0xcc8d0, 0x1543cc, 0x1547fc
 */

int __fastcall Multiplayer_data::add_new_player(int a1, _DWORD *a2, int *a3)
{
  int v3; // r4
  float v4; // s18
  int v7; // r7
  int v8; // r6
  float v9; // s0
  int v10; // r6
  float v11; // s18
  int v12; // r0
  int v13; // r0
  int v15; // [sp+0h] [bp-40h] BYREF
  int v16; // [sp+4h] [bp-3Ch] BYREF

  v3 = a1;
  v4 = -10000000.0;
  v7 = 0;
  v8 = a1;
  do
  {
    if ( !*(_DWORD *)(v8 + 296) )
    {
      v9 = (float)(rgl_cur_msec[*(_DWORD *)(v8 + 304)] - *(_QWORD *)(v8 + 312)) / 100000.0;
      if ( v9 >= 0.0 )
      {
        Network_player::reset((Network_player *)(v8 + 296));
        *(_QWORD *)(v8 + 62472) = DXUtil_Timer(5);
        *(_QWORD *)(v8 + 62480) = DXUtil_Timer(5);
        v16 = 1;
        Network_player::set_active_state((Network_player *)(v8 + 296), &v16);
        *(_BYTE *)(v8 + 328) = 0;
        *(_DWORD *)(v8 + 380) = *a2;
        v12 = *a3;
        *(_DWORD *)(v8 + 388) = a3[1];
        *(_DWORD *)(v8 + 384) = v12;
        return v7;
      }
      if ( v4 > v9 )
        v9 = v4;
      v4 = v9;
    }
    ++v7;
    v8 += (int)&stru_101D8;
  }
  while ( v7 < 250 );
  v10 = 0;
  v11 = v4 + -0.1;
  while ( *(_DWORD *)(v3 + 296)
       || (float)((float)(rgl_cur_msec[*(_DWORD *)(v3 + 304)] - *(_QWORD *)(v3 + 312)) / 100000.0) < v11 )
  {
    ++v10;
    v3 += (int)&stru_101D8;
    v7 = -1;
    if ( v10 >= 250 )
      return v7;
  }
  Network_player::reset((Network_player *)(v3 + 296));
  *(_QWORD *)(v3 + 62472) = DXUtil_Timer(5);
  *(_QWORD *)(v3 + 62480) = DXUtil_Timer(5);
  v15 = 1;
  Network_player::set_active_state((Network_player *)(v3 + 296), &v15);
  v7 = v10;
  *(_BYTE *)(v3 + 328) = 0;
  *(_DWORD *)(v3 + 380) = *a2;
  v13 = *a3;
  *(_DWORD *)(v3 + 388) = a3[1];
  *(_DWORD *)(v3 + 384) = v13;
  return v7;
}
