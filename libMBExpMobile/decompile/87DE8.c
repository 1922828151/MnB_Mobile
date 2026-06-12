/*
 * func-name: _ZNK5Agent16get_weapon_speedEi
 * func-address: 0x87de8
 * export-type: decompile
 * callers: 0x753c8, 0x86880, 0xa8248
 * callees: 0x70700
 */

int __fastcall Agent::get_weapon_speed(Agent *this, int a2)
{
  float v2; // s16
  int v4; // r2
  char *v5; // r3
  bool v6; // zf
  int v7; // r0
  unsigned int v8; // r3
  int v9; // r7
  int v10; // r6
  int v11; // r8
  int v12; // r2
  unsigned __int8 *v13; // r8
  int v14; // t1
  int v15; // r3
  int v16; // r6
  char *v17; // r7
  int v18; // r3
  int v19; // r5
  int v20; // r7
  int v21; // r3
  int v22; // r1
  float *v23; // r3
  int v24; // r2
  int *v25; // r2
  int v26; // s0
  int v28; // [sp+4h] [bp-2Ch] BYREF

  v2 = 1.0;
  v4 = *((_DWORD *)this + a2 + 304);
  if ( v4 >= 0 )
  {
    v5 = (char *)this + 8 * v4;
    if ( *((int *)v5 + 281) >= 0 )
    {
      v6 = a2 == 0;
      if ( a2 )
        v6 = *((_DWORD *)this + 308) == 0;
      if ( v6 )
      {
        v7 = *((_DWORD *)v5 + 281);
        if ( v7 >= 0 )
        {
          v8 = (unsigned __int8)v5[1131];
          if ( *((_DWORD *)this + v4 + 309) && (*(_BYTE *)(item_kinds + 3120 * v7 + 3019) & 0x20) != 0 )
            ++v7;
          v9 = 0;
          v10 = *(_DWORD *)(item_kinds + 3120 * v7 + 3056);
          if ( v10 )
          {
            if ( v8 > 0xC )
            {
              v9 = *(_DWORD *)(item_kinds + 3120 * v7 + 3056);
              switch ( v8 )
              {
                case 0xDu:
                  v9 = v10 + 3;
                  break;
                case 0xEu:
                case 0xFu:
                case 0x10u:
                  break;
                case 0x11u:
                  v9 = v10 + 1;
                  break;
                case 0x12u:
                  v9 = v10 - 2;
                  break;
                case 0x13u:
                  goto LABEL_19;
                default:
                  v9 = *(_DWORD *)(item_kinds + 3120 * v7 + 3056);
                  break;
              }
            }
            else if ( v8 == 3 )
            {
LABEL_19:
              v9 = v10 - 3;
            }
            else
            {
              v9 = *(_DWORD *)(item_kinds + 3120 * v7 + 3056);
            }
          }
          v11 = item_kinds + 3120 * v7;
          v14 = *(unsigned __int8 *)(v11 + 3016);
          v13 = (unsigned __int8 *)(v11 + 3016);
          v12 = v14;
          v2 = (float)v9 * 0.01;
          if ( (unsigned int)(v14 - 2) < 3 || (unsigned int)(v12 - 8) <= 9 && ((0x307u >> (v12 - 8)) & 1) != 0 )
          {
            v15 = *((_DWORD *)this + 305);
            v16 = -1;
            if ( v15 >= 0 )
            {
              v17 = (char *)this + 8 * v15;
              if ( *((int *)v17 + 281) >= 0 && !*((_DWORD *)this + 308) )
              {
                v16 = *((_DWORD *)v17 + 281);
                if ( v16 >= 0 )
                {
                  if ( *((_DWORD *)this + v15 + 309) )
                    v16 += (*(_DWORD *)(item_kinds + 3120 * v16 + 3016) >> 29) & 1;
                }
              }
            }
            v18 = *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
            v19 = (unsigned __int8)v18 - 8;
            v20 = (unsigned __int8)v18;
            v21 = 3;
            switch ( v19 )
            {
              case 0:
                break;
              case 1:
                v21 = 4;
                break;
              case 2:
                v21 = 5;
                break;
              case 8:
              case 9:
                v21 = 6;
                break;
              default:
                v21 = 2;
                if ( v20 != 4 )
                {
                  v21 = 0;
                  if ( v20 != 2 )
                    v21 = (unsigned int)v16 >> 31;
                }
                break;
            }
            v22 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 4 * v21;
            v23 = &flt_88220;
            if ( v20 == 8 )
              v23 = &flt_88224;
            v2 = v2 * (float)((float)(1.0 - *v23) + (float)((float)((float)(int)*(float *)(v22 + 664) * 0.01) * *v23));
          }
          if ( v12 == 7 )
          {
            v28 = 26;
            v2 = v2
               * (float)((float)((float)Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v28, 1)
                               * 0.03)
                       + 1.0);
          }
          else if ( (unsigned int)(v12 - 3) <= 1 )
          {
            if ( (v24 = *((_DWORD *)this + 305), v24 >= 0)
              && (v25 = (int *)((char *)this + 8 * v24), v25[281] >= 0)
              && !*((_DWORD *)this + 308)
              && v25[281] >= 0
              || *((int *)this + 68) >= 0 )
            {
              v2 = v2 + -0.15;
              if ( (*(_BYTE *)(item_kinds + 3120 * v7 + 3018) & 0x20) != 0 )
                v2 = v2 + -0.05;
            }
          }
          if ( off_7B8FDC )
          {
            v26 = LODWORD(flt_3D973C);
LABEL_57:
            v2 = v2 * (float)((float)((float)v26 * 0.03) + 0.94);
            return LODWORD(v2);
          }
          if ( (unsigned int)*v13 - 2 <= 2
            && (*((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120) || dword_45114C >= 3) )
          {
            v26 = dword_45114C;
            goto LABEL_57;
          }
        }
      }
    }
  }
  return LODWORD(v2);
}
