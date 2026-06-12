/*
 * func-name: _ZN4Game20get_random_item_kindEiiii
 * func-address: 0x1ac080
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xce520, 0x3a1134
 */

int __fastcall Game::get_random_item_kind(Game *this, int a2, int a3, int a4, int a5)
{
  char *v5; // r6
  int v6; // r8
  int v7; // r6
  int v8; // r2
  int result; // r0
  int v10; // r1
  float v11; // s0
  int v12; // r2
  int v13; // r0
  _DWORD *v14; // r2
  int v15; // r1
  int v16; // r3
  int v17; // r3
  int v18; // r3
  bool v19; // cc
  int v20; // r0
  int v21; // r1
  int v22; // r1
  int v23; // r2
  _DWORD *v25; // [sp+10h] [bp-68h]
  int v29; // [sp+20h] [bp-58h] BYREF
  char v30; // [sp+27h] [bp-51h]

  v25 = (_DWORD *)((char *)this + 82132);
  v5 = "N8rglScene28reset_move_on_entity_pointerEPK9rglEntity";
  do
  {
    v6 = 0;
    if ( num_item_kinds >= 2 )
    {
      vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)v5 + 3;
      v6 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % num_item_kinds;
    }
    v7 = item_kinds;
    Item::assign_item_kind(&v29, v6);
    v8 = item_kinds + 3120 * v6;
    result = -1;
    v10 = *(_DWORD *)(v8 + 3016);
    if ( (v10 & 0x11000) != 0x10000 )
    {
      v11 = 1.0;
    }
    else if ( (unsigned __int8)v10 == a2
           || (unsigned __int8)v10 == a3
           || (unsigned __int8)v10 == a4
           || (v11 = 1.0, (unsigned __int8)v10 == a5) )
    {
      v11 = (float)((float)((float)*(int *)(*v25 + 4040 * *((_DWORD *)this + 439) + 712) * 30.0) + 200.0)
          / (float)((float)*(int *)(v8 + 3032) + 200.0);
      if ( (unsigned int)(unsigned __int8)v10 - 12 <= 3 )
      {
        v12 = 0;
        v13 = 0;
        if ( v29 < 0 )
          goto LABEL_36;
        v14 = (_DWORD *)(item_kinds + 3120 * v29);
        v13 = 0;
        v15 = 0;
        v16 = v14[767];
        if ( v16 )
        {
          v15 = v14[767];
          switch ( v30 )
          {
            case 1:
              v15 = v16 - 4;
              break;
            case 2:
              v15 = v16 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 19:
            case 20:
            case 23:
            case 28:
              break;
            case 5:
              v15 = v16 - 2;
              break;
            case 7:
              v15 = v16 - 1;
              break;
            case 18:
            case 26:
              v15 = v16 + 3;
              break;
            case 21:
              v15 = v16 - 3;
              break;
            case 22:
              v15 = v16 - 2;
              break;
            case 24:
              v15 = v16 + 1;
              break;
            case 25:
              v15 = v16 + 2;
              break;
            case 27:
              v15 = v16 + 4;
              break;
            case 29:
              v15 = v16 + 6;
              break;
            default:
              v15 = v14[767];
              break;
          }
        }
        v17 = v14[766];
        if ( v15 < 0 )
          v15 = 0;
        if ( v17 )
        {
          v13 = v14[766];
          switch ( v30 )
          {
            case 1:
              v13 = v17 - 4;
              break;
            case 2:
              v13 = v17 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 19:
            case 20:
            case 23:
            case 28:
              break;
            case 5:
              v13 = v17 - 2;
              break;
            case 7:
              v13 = v17 - 1;
              break;
            case 18:
            case 26:
              v13 = v17 + 3;
              break;
            case 21:
              v13 = v17 - 3;
              break;
            case 22:
              v13 = v17 - 2;
              break;
            case 24:
              v13 = v17 + 1;
              break;
            case 25:
              v13 = v17 + 2;
              break;
            case 27:
              v13 = v17 + 4;
              break;
            case 29:
              v13 = v17 + 6;
              break;
            default:
              v13 = v14[766];
              break;
          }
        }
        v18 = v14[768];
        if ( v13 < 0 )
          v13 = 0;
        v12 = 0;
        if ( v18 )
        {
          v12 = v18;
          switch ( v30 )
          {
            case 1:
              v12 = v18 - 4;
              break;
            case 2:
              v12 = v18 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 19:
            case 20:
            case 23:
            case 28:
              break;
            case 5:
              v12 = v18 - 2;
              break;
            case 7:
              v12 = v18 - 1;
              break;
            case 18:
            case 26:
              v12 = v18 + 3;
              break;
            case 21:
              v12 = v18 - 3;
              break;
            case 22:
              v12 = v18 - 2;
              break;
            case 24:
              v12 = v18 + 1;
              break;
            case 25:
              v12 = v18 + 2;
              break;
            case 27:
              v12 = v18 + 4;
              break;
            case 29:
              v12 = v18 + 6;
              break;
            default:
              v12 = v18;
              break;
          }
        }
        if ( v12 < 0 )
          v12 = 0;
        if ( v15 <= v13 )
        {
LABEL_36:
          if ( v13 > v12 )
            v12 = v13;
          v19 = v12 < 5;
        }
        else
        {
          if ( v15 > v12 )
            v12 = v15;
          v19 = v12 < 5;
        }
        goto LABEL_98;
      }
      if ( (unsigned int)*(unsigned __int8 *)(v7 + 3120 * v6 + 3016) - 2 <= 2 )
      {
        v20 = 0;
        v21 = 0;
        if ( v29 >= 0 )
        {
          v22 = item_kinds + 3120 * v29;
          v20 = 0;
          v23 = *(unsigned __int8 *)(v22 + 3092);
          if ( *(_BYTE *)(v22 + 3092) )
          {
            v20 = *(unsigned __int8 *)(v22 + 3092);
            switch ( v30 )
            {
              case 1:
                v20 = v23 - 5;
                break;
              case 2:
              case 3:
                v20 = v23 - 3;
                break;
              case 4:
                v20 = v23 - 1;
                break;
              case 7:
                v20 = v23 - 2;
                break;
              case 10:
                v20 = v23 + 1;
                break;
              case 13:
              case 19:
                v20 = v23 + 3;
                break;
              case 14:
                v20 = v23 + 4;
                break;
              case 17:
                v20 = v23 + 5;
                break;
              case 18:
                v20 = v23 + 2;
                break;
              default:
                break;
            }
          }
          v21 = *(unsigned __int8 *)(v22 + 3088);
          if ( v21 )
          {
            switch ( v30 )
            {
              case 1:
                v21 -= 5;
                break;
              case 2:
              case 3:
                v21 -= 3;
                break;
              case 4:
                --v21;
                break;
              case 7:
                v21 -= 2;
                break;
              case 10:
                ++v21;
                break;
              case 13:
              case 19:
                v21 += 3;
                break;
              case 14:
                v21 += 4;
                break;
              case 17:
                v21 += 5;
                break;
              case 18:
                v21 += 2;
                break;
              default:
                break;
            }
          }
          else
          {
            v21 = 0;
          }
        }
        if ( v20 > v21 )
          v21 = v20;
        v19 = v21 < 11;
LABEL_98:
        if ( v19 )
          v11 = 0.0;
      }
      result = v6;
    }
    v5 = "_ZN8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2;
    vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
  }
  while ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= v11 || result == -1 );
  return result;
}
