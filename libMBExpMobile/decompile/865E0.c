/*
 * func-name: _ZN5Agent14get_total_ammoEv
 * func-address: 0x865e0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x513d0
 */

int __fastcall Agent::get_total_ammo(Agent *this)
{
  int v2; // r5
  int v3; // r7
  int v4; // r6
  char *v5; // r4
  int v6; // r1
  int v7; // r2
  unsigned int v8; // r0
  int v9; // r0
  int v10; // r8
  float v11; // r0
  float v12; // s0
  int v13; // r0

  v2 = 0;
  v3 = -32;
  v4 = item_kinds;
  do
  {
    v5 = (char *)this + v3;
    v6 = *(_DWORD *)((char *)this + v3 + 1156);
    if ( v6 >= 0 )
    {
      v7 = v4 + 3120 * v6;
      v8 = *(unsigned __int8 *)(v7 + 3016);
      if ( v8 <= 0x12 && ((unsigned int)"eam" & (1 << v8)) != 0 )
      {
        v9 = 0;
        v10 = *(_DWORD *)(v7 + 3084);
        if ( v10 )
        {
          if ( (*((_DWORD *)v5 + 290) & 0xFF000000) == 0x2A000000 )
          {
            v11 = floorf((float)v10 * 0.13);
            v12 = (float)((float)v10 * 0.13) - v11;
            v13 = (int)v11;
            if ( v12 > 0.5 )
              ++v13;
            if ( v13 < 1 )
              v13 = 1;
            v9 = v13 + v10;
          }
          else
          {
            v9 = *(_DWORD *)(v7 + 3084);
          }
        }
        v2 = v9 + v2 - (unsigned __int8)v5[1160];
      }
    }
    v3 += 8;
  }
  while ( v3 );
  return v2;
}
