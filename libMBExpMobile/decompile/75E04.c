/*
 * func-name: _ZNK5Agent22calculate_encumberanceEv
 * func-address: 0x75e04
 * export-type: decompile
 * callers: 0x839bc, 0x85afc, 0x95c68, 0x9b558, 0xa70dc, 0xa7344, 0xa8aa8, 0x108d3c
 * callees: 0x513d0
 */

int __fastcall Agent::calculate_encumberance(Agent *this)
{
  int v1; // r8
  float v2; // s16
  int v3; // r7
  int v4; // r12
  float v5; // s24
  float v6; // r0
  float v7; // s0
  int v8; // r0
  int v9; // r0
  float v10; // s26
  float v11; // r0
  float v12; // s0
  int v13; // r0
  int v14; // r9
  char *v15; // r6
  int v16; // r2
  int v17; // r1
  unsigned int v18; // r3
  int v19; // r5
  Agent *v20; // r4
  int v21; // r11
  int v22; // r5
  int v23; // r6
  int v24; // r6
  float v25; // s4

  v1 = 0;
  v2 = 0.0;
  v3 = -64;
  v4 = item_kinds;
  do
  {
    v15 = (char *)this + v3;
    v16 = *(_DWORD *)((char *)this + v3 + 1188);
    if ( v16 >= 0 )
    {
      v17 = v4 + 3120 * v16;
      v18 = *(unsigned __int8 *)(v17 + 3016);
      v5 = *(float *)(v17 + 3076);
      if ( v18 <= 0x12 )
      {
        if ( ((unsigned int)"eam" & (1 << v18)) != 0 )
        {
          v19 = v4;
          v20 = this;
          v14 = *(_DWORD *)(v17 + 3084);
          v21 = *((_DWORD *)v15 + 298);
          if ( v14 )
          {
            if ( (v21 & 0xFF000000) == 0x2A000000 )
            {
              v6 = floorf((float)v14 * 0.13);
              v7 = (float)((float)v14 * 0.13) - v6;
              v8 = (int)v6;
              if ( v7 > 0.5 )
                ++v8;
              if ( v8 < 1 )
                v8 = 1;
              v9 = v8 + v14 - (unsigned __int8)v21;
            }
            else
            {
              v9 = v14 - (unsigned __int8)v21;
            }
            v10 = (float)v9;
            if ( (v21 & 0xFF000000) == 0x2A000000 )
            {
              v11 = floorf((float)v14 * 0.13);
              v12 = (float)((float)v14 * 0.13) - v11;
              v13 = (int)v11;
              if ( v12 > 0.5 )
                ++v13;
              if ( v13 < 1 )
                v13 = 1;
              v14 += v13;
            }
          }
          else
          {
            v14 = 0;
            v10 = (float)-(unsigned __int8)v21;
          }
          this = v20;
          v4 = v19;
          v5 = v5 * (float)(v10 / (float)v14);
        }
        else if ( v18 == 7 )
        {
          if ( *((_WORD *)v15 + 596) )
            ++v1;
          else
            v5 = 0.0;
        }
      }
      v2 = v2 + v5;
    }
    v3 += 8;
  }
  while ( v3 );
  if ( v1 >= 2 )
  {
    v22 = -64;
    do
    {
      v23 = *(_DWORD *)((char *)this + v22 + 1188);
      if ( v23 >= 0 )
      {
        v24 = v4 + 3120 * v23;
        if ( *(_BYTE *)(v24 + 3016) == 7 )
        {
          v25 = *(float *)(v24 + 3076) * 4.0;
          if ( !*(_WORD *)((char *)this + v22 + 1192) )
            v25 = 0.0;
          v2 = v2 + v25;
        }
      }
      v22 += 8;
    }
    while ( v22 );
  }
  return LODWORD(v2);
}
