/*
 * func-name: _ZN4Game23remove_items_from_troopEiiib
 * func-address: 0x1a653c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x513d0
 */

int __fastcall Game::remove_items_from_troop(Game *this, int a2, int a3, int a4, int a5)
{
  int v6; // r4
  int v7; // r7
  int v8; // r11
  int v9; // r0
  int v10; // r1
  int v11; // r8
  bool v12; // cc
  int v13; // r6
  int v14; // r10
  int v15; // r0
  float v16; // s18
  float v17; // r0
  float v18; // s0
  int v19; // r7
  int v20; // r6
  int v21; // r1
  _DWORD *v22; // r11
  int v23; // r0
  float v24; // s18
  float v25; // r0
  float v26; // s0
  int *v29; // [sp+Ch] [bp-3Ch]

  v6 = a4;
  v7 = *((_DWORD *)this + 20533);
  v8 = 90;
  v29 = (int *)((char *)this + 82132);
  v9 = v7 + 4040 * a2;
  if ( (*(_BYTE *)(v9 + 584) & 0x10) != 0 )
  {
    v8 = 96;
    v10 = *(_WORD *)(v9 + 646) & 0xF;
    if ( v10 > dword_2782494 )
      v10 = dword_2782494;
    if ( (unsigned int)v10 <= 0xA )
      v8 = dword_3A7860[v10];
  }
  v11 = 0;
  v12 = v8 < 1;
  if ( v8 >= 1 )
    v12 = a4 < 1;
  if ( !v12 )
  {
    v13 = 0;
    v11 = 0;
    while ( 1 )
    {
      v14 = v7 + 4040 * a2 + 8 * v13;
      if ( *(_DWORD *)(v14 + 720) == a3 )
      {
        v15 = 0;
        if ( a3 >= 0 )
        {
          v16 = (float)*(int *)(item_kinds + 3120 * a3 + 3032)
              * item_modifiers[74 * *(unsigned __int8 *)(v14 + 727) + 72];
          v17 = floorf(v16);
          v18 = v16 - v17;
          v15 = (int)v17;
          if ( v18 > 0.5 )
            ++v15;
        }
        v11 += v15;
        --v6;
        *(_DWORD *)(v14 + 720) = -1;
      }
      if ( ++v13 >= v8 || v6 < 1 )
        break;
      v7 = *v29;
    }
  }
  if ( v6 >= 1 && a5 == 1 )
  {
    v19 = 1;
    v20 = 4040 * a2 + 3948;
    do
    {
      v21 = *v29 + v20;
      v22 = (_DWORD *)(v21 - 4);
      if ( *(_DWORD *)(v21 - 4) == a3 )
      {
        v23 = 0;
        if ( a3 >= 0 )
        {
          v24 = (float)*(int *)(item_kinds + 3120 * a3 + 3032) * item_modifiers[74 * *(unsigned __int8 *)(v21 + 3) + 72];
          v25 = floorf(v24);
          v26 = v24 - v25;
          v23 = (int)v25;
          if ( v26 > 0.5 )
            ++v23;
        }
        v11 += v23;
        --v6;
        *v22 = -1;
      }
      if ( v19 > 9 )
        break;
      v20 += 8;
      ++v19;
    }
    while ( v6 > 0 );
  }
  return v11;
}
