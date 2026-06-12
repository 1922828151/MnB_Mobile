/*
 * func-name: sub_BD434
 * func-address: 0xbd434
 * export-type: decompile
 * callers: 0xc1890
 * callees: 0x12aa0, 0xb97dc, 0xb9900, 0xbd3dc
 */

bool __fastcall sub_BD434(int *a1)
{
  int v3[5]; // [sp+4h] [bp-2Ch] BYREF
  int v4; // [sp+18h] [bp-18h] BYREF
  __int16 v5; // [sp+1Ch] [bp-14h]

  if ( !a1 )
    return 0;
  sub_B9900(v3, *a1, a1[1]);
  if ( !a1[2] || sub_B97DC(v3, 8u) != 1 )
    return 0;
  v5 = 0;
  v4 = 0;
  sub_BD3DC((int)v3, (int)&v4, 6);
  return memcmp(&v4, "vorbis", 6u) == 0;
}
