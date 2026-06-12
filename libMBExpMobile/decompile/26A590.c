/*
 * func-name: _ZN8Anim_rec17set_key_positionsEv
 * func-address: 0x26a590
 * export-type: decompile
 * callers: 0x26a390
 * callees: none
 */

_DWORD *__fastcall Anim_rec::set_key_positions(_DWORD *this)
{
  int v1; // lr
  int v2; // r3
  int v3; // r1
  int v4; // r12
  int v5; // r2
  int v6; // r5
  int v7; // r6
  int v8; // r3
  int v9; // r4
  int v10; // r4
  int v11; // r6
  int v12; // r7
  _DWORD *v13; // r4
  int v14; // r1
  int v15; // r7
  int v16; // r6
  int v17; // r1
  int v18; // r7

  v1 = this[7];
  v2 = *(_DWORD *)(v1 + 160);
  v3 = *(_DWORD *)(v1 + 164) - v2;
  if ( v3 >= 1 )
  {
    v4 = -1227133513 * (v3 >> 2);
    v5 = 0;
    while ( 1 )
    {
      v6 = -1;
      v7 = v2 + 28 * v5;
      v8 = -1;
      v9 = *(_DWORD *)(v7 + 8);
      if ( v9 >= 1 )
      {
        v6 = 0;
        if ( v9 - 2 >= 1 )
        {
          v10 = v9 - 1;
          v11 = *(_DWORD *)(v7 + 4);
          v6 = 0;
          do
          {
            v12 = v10 + v6;
            if ( (float)(int)this[8] >= (float)*(int *)(v11 + 4 * ((v10 + v6) >> 1)) )
              v6 = v12 >> 1;
            else
              v10 = v12 >> 1;
          }
          while ( v6 < v10 - 1 );
        }
      }
      v13 = &this[2 * v5];
      v13[10] = v6;
      v14 = *(_DWORD *)(v1 + 160) + 28 * v5;
      v15 = *(_DWORD *)(v14 + 8);
      if ( v15 >= 1 )
      {
        v8 = v15 - 1;
        if ( v15 - 2 >= 1 )
        {
          v16 = 0;
          v17 = *(_DWORD *)(v14 + 4);
          do
          {
            v18 = v8 + v16;
            if ( (float)(int)this[9] < (float)*(int *)(v17 + 4 * ((v8 + v16) >> 1)) )
              v8 = v18 >> 1;
            else
              v16 = v18 >> 1;
          }
          while ( v16 < v8 - 1 );
        }
      }
      ++v5;
      v13[11] = v8;
      if ( v5 >= v4 )
        break;
      v1 = this[7];
      v2 = *(_DWORD *)(v1 + 160);
    }
  }
  return this;
}
