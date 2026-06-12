/*
 * func-name: _ZNK5Agent21get_straight_velocityER7rglVec2
 * func-address: 0x76d94
 * export-type: decompile
 * callers: 0x77158
 * callees: 0x516b8
 */

unsigned int __fastcall Agent::get_straight_velocity(int a1, float *a2)
{
  unsigned int result; // r0
  int v5; // r9
  _BOOL4 v6; // r7
  unsigned int v7; // r1
  int v8; // r2
  unsigned int v9; // r1
  int v10; // r6
  float *v11; // r4
  float v12; // s16
  float v13; // s18
  unsigned int v14; // r6
  int v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r2
  float v19; // s0
  float v20; // s0
  float v21; // s0

  result = *(unsigned int *)(a1 + 24228);
  v5 = -1;
  v6 = 0;
  if ( dword_4513D4 )
  {
    v7 = *(_DWORD *)(a1 + 880);
    v6 = 0;
    if ( v7 - 182 <= 0xF )
      v6 = ((1 << (v7 + 74)) & 0x9001) != 0;
    v8 = *(_DWORD *)(a1 + 1216);
    if ( v8 >= 0 )
    {
      if ( v7 > 0x1D8 )
      {
        v9 = v7 - 473;
        if ( v9 > 0xA )
          goto LABEL_12;
        v10 = 1031;
      }
      else
      {
        v9 = v7 - 184;
        if ( v9 > 0xF )
          goto LABEL_12;
        v10 = 36867;
      }
      if ( (v10 & (1 << v9)) != 0 )
        v5 = *(_DWORD *)(a1 + 8 * v8 + 1124);
    }
  }
LABEL_12:
  v11 = (float *)(a1 + 23636);
  v12 = (float)*(int *)(a1 + 23632);
  v13 = (float)*(int *)(a1 + 23636);
  if ( (float)((float)(v13 * v13) + (float)(v12 * v12)) > 0.0 )
  {
    v14 = result >> 8;
    *(float *)&result = sqrtf((float)(v13 * v13) + (float)(v12 * v12));
    v12 = v12 * (float)(1.0 / *(float *)&result);
    v13 = v13 * (float)(1.0 / *(float *)&result);
    if ( v12 >= -0.1 )
    {
      if ( v6 )
        goto LABEL_25;
      if ( v5 >= 0 )
      {
        v17 = *(unsigned __int8 *)(item_kinds + 3120 * v5 + 3016);
        v18 = 3;
        switch ( *(_BYTE *)(item_kinds + 3120 * v5 + 3016) )
        {
          case 8:
            break;
          case 9:
            v18 = 4;
            break;
          case 0xA:
            v18 = 5;
            break;
          case 0x10:
          case 0x11:
            v18 = 6;
            break;
          default:
            v18 = 2;
            if ( v17 != 4 )
              v18 = v17 != 2;
            break;
        }
        result = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(a1 + 648) + 4 * v18;
        v21 = 0.3;
        if ( (float)((float)(int)*(float *)(result + 664) * 0.0015) < 0.3 )
          v21 = (float)(int)*(float *)(result + 664) * 0.0015;
        v19 = v21 + 0.6;
        goto LABEL_42;
      }
      if ( (v14 & 1) != 0 )
      {
LABEL_25:
        v19 = 0.6;
        goto LABEL_42;
      }
      result = *(unsigned int *)v11;
      if ( *(_DWORD *)v11 )
      {
        v19 = 0.85;
        goto LABEL_42;
      }
    }
    else
    {
      v12 = v12 * 0.75;
      v13 = v13 * 0.75;
      if ( v6 )
        goto LABEL_23;
      if ( v5 >= 0 )
      {
        v15 = *(unsigned __int8 *)(item_kinds + 3120 * v5 + 3016);
        v16 = 3;
        switch ( *(_BYTE *)(item_kinds + 3120 * v5 + 3016) )
        {
          case 8:
            break;
          case 9:
            v16 = 4;
            break;
          case 0xA:
            v16 = 5;
            break;
          case 0x10:
          case 0x11:
            v16 = 6;
            break;
          default:
            v16 = 2;
            if ( v15 != 4 )
              v16 = v15 != 2;
            break;
        }
        result = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(a1 + 648) + 4 * v16;
        v20 = 0.3;
        if ( (float)((float)(int)*(float *)(result + 664) * 0.0015) < 0.3 )
          v20 = (float)(int)*(float *)(result + 664) * 0.0015;
        v19 = v20 + 0.7;
        goto LABEL_42;
      }
      if ( (v14 & 1) != 0 )
      {
LABEL_23:
        v19 = 0.7;
LABEL_42:
        v12 = v12 * v19;
        v13 = v13 * v19;
      }
    }
  }
  *a2 = v13;
  a2[1] = v12;
  return result;
}
