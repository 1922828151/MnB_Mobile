/*
 * func-name: _ZN11Game_sounds13play_sound_noERKiP19rglSound_propertiesS1_
 * func-address: 0xcd5c4
 * export-type: decompile
 * callers: 0x6d554, 0xb7998, 0xcd7a0, 0x122240, 0x1555e0, 0x1cabb0
 * callees: 0x20b178, 0x20d6c8, 0x3a1134
 */

int *__fastcall Game_sounds::play_sound_no(int a1, int *a2, int a3, int *a4)
{
  int *result; // r0
  int v9; // r1
  int v10; // r3
  int v11; // r2
  int v12; // r4
  int v13; // r3
  int v14; // r1
  int v15; // r7
  int v16; // r0
  int v17; // r1
  int v18; // r3
  int v19; // r6
  int v20; // r7
  int v21; // r5
  int i; // r6
  int v23; // r4
  bool v24; // zf
  int sound; // r0
  int v26; // [sp+4h] [bp-24h] BYREF

  if ( *(_DWORD *)a3 )
    **(_DWORD **)a3 = -1;
  result = &rgl_config;
  if ( !dword_4511E4 && flt_451114 > 0.02 )
  {
    v9 = *a2;
    if ( *a2 >= 0 )
    {
      result = *(int **)a1;
      if ( v9 < *(_DWORD *)a1 )
      {
        v10 = *(_DWORD *)(a1 + 4);
        result = *(int **)(v10 + 408 * v9 + 404);
        if ( (int)result >= 1 )
        {
          v11 = *a4;
          if ( *a4 < 1 )
          {
            v14 = *(_DWORD *)(v10 + 408 * v9 + 404);
          }
          else
          {
            v12 = 0;
            v13 = v10 + 408 * v9 + 276;
            v14 = 0;
            do
            {
              v15 = *(unsigned __int8 *)(v13 + 4 * v12++);
              if ( v15 == 0 || v15 == v11 )
                ++v14;
            }
            while ( v12 < (int)result );
          }
          v16 = 0;
          if ( v14 >= 2 )
          {
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v16 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v14;
            v11 = *a4;
          }
          v17 = *(_DWORD *)(a1 + 4);
          v18 = *a2;
          if ( v11 >= 1 )
          {
            v19 = v17 + 408 * v18;
            v20 = *(_DWORD *)(v19 + 404);
            if ( v20 >= 1 )
            {
              v21 = v19 + 276;
              for ( i = 0; i < v20; ++i )
              {
                v23 = *(unsigned __int8 *)(v21 + 4 * i);
                v24 = v23 == 0;
                if ( *(_BYTE *)(v21 + 4 * i) )
                  v24 = v23 == v11;
                if ( v24 )
                {
                  if ( v16 < 1 )
                  {
                    v16 = i;
                    break;
                  }
                  --v16;
                }
              }
            }
          }
          v26 = *(_DWORD *)(v17 + 408 * v18 + 4 * v16 + 148);
          *(_DWORD *)(a3 + 4) = v26;
          sound = rglSound_manager::get_sound((rglSound_manager *)&rgl_sound_manager, &v26);
          return (int *)rglSound::play_sound(sound, a3);
        }
      }
    }
  }
  return result;
}
