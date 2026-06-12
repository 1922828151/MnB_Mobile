/*
 * func-name: _ZN4Item9randomizeEf
 * func-address: 0x1a67d4
 * export-type: decompile
 * callers: 0x1555e0, 0x1a5768
 * callees: 0xce398
 */

int *__fastcall Item::randomize(int *this, float a2)
{
  float v3; // s6
  int v4; // r1
  float *v5; // r7
  float v6; // s6
  int v7; // r2
  int v8; // r4
  unsigned int v9; // r1
  float v10; // s1
  float v11; // s5
  float v12; // s3
  float v13; // s14
  signed int v14; // r4
  int v15; // r1
  int *v16; // r2
  float *v17; // r3
  int v18; // r6
  int v19; // r5
  signed int v20; // r1
  float v21; // s3
  float v22; // s1

  if ( *this >= 0 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.1 )
    {
      v3 = fabsf(a2 + -1.0);
      if ( a2 > 1.001 || a2 < 0.999 )
        v3 = (float)(v3 * 5.0) + 3.0;
      v4 = item_kinds + 3120 * *this;
      v5 = &item_modifiers[73];
      v6 = 1.0 / (float)(v3 + 1.0);
      v7 = *(_DWORD *)(v4 + 3040);
      v8 = *(_DWORD *)(v4 + 3044);
      v9 = 0;
      v10 = v6;
      do
      {
        if ( rgl_two_to_the_power_table[v9 / 0xFFFFFFFC] & v7 | rgl_two_to_the_power_table[v9 / 0xFFFFFFFC + 1] & v8 )
        {
          v11 = *(v5 - 1);
          v12 = fabsf(a2 - v11);
          if ( a2 > 1.001 && v11 < 1.001 || a2 < 0.999 && v11 > 0.999 )
            v12 = (float)(v12 * 5.0) + 3.0;
          v10 = v10 + (float)(*v5 / (float)(v12 + 1.0));
        }
        v9 -= 8;
        v5 += 74;
      }
      while ( v9 != -344 );
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v13 = v10 * (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0);
      if ( v13 > v6 )
      {
        v14 = 0;
        v15 = item_kinds + 3120 * *this;
        v16 = rgl_two_to_the_power_table;
        v17 = &item_modifiers[73];
        v18 = *(_DWORD *)(v15 + 3040);
        v19 = *(_DWORD *)(v15 + 3044);
        do
        {
          v20 = -1;
          if ( *v16 & v18 | v16[1] & v19 )
          {
            v21 = *(v17 - 1);
            v22 = fabsf(a2 - v21);
            if ( a2 > 1.001 && v21 < 1.001 || a2 < 0.999 && v21 > 0.999 )
              v22 = (float)(v22 * 5.0) + 3.0;
            v6 = v6 + (float)(*v17 / (float)(v22 + 1.0));
            if ( v13 < v6 )
              v20 = v14;
          }
          if ( ++v14 > 42 )
            break;
          v17 += 74;
          v16 += 2;
        }
        while ( v20 == -1 );
        if ( v20 >= 0 )
          return Item::set_modifier(this, v20);
      }
    }
  }
  return this;
}
