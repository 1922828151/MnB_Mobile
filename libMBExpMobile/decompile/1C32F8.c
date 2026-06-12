/*
 * func-name: _ZN5Party15update_behaviorEv
 * func-address: 0x1c32f8
 * export-type: decompile
 * callers: 0x1c3d70, 0x31fe68, 0x325d90
 * callees: 0x1b197c, 0x1c392c, 0x2131cc
 */

int __fastcall Party::update_behavior(Party *this)
{
  unsigned int v2; // r1
  unsigned int *v3; // r11
  unsigned int v4; // r2
  int v5; // r6
  int v6; // r5
  int v7; // r2
  int v8; // r1
  int v9; // r0
  int quad_at_point; // r0
  _DWORD *v11; // r2
  int v12; // r1
  int v13; // r3
  int result; // r0
  unsigned int v15; // r3
  int v16; // r5
  int v17; // r2
  unsigned int v18; // r6
  int v19; // r0
  unsigned int v20; // r0
  int v21; // r3
  int v22; // r5
  int v23; // r1
  unsigned int v24; // r5
  int *v25; // r12
  int v26; // r0
  unsigned int v27; // r1
  int v28; // r7
  int v29; // r0
  int v30; // r2
  int v31; // r2
  int v32; // r0

  switch ( *((_DWORD *)this + 176) )
  {
    case 1:
    case 4:
      v3 = (unsigned int *)((char *)this + 708);
      v2 = *((_DWORD *)this + 177);
      if ( (v2 & 0x80000000) != 0 || *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v2 )
        goto LABEL_20;
      if ( v2 > 0x2716 || (v4 = *((_DWORD *)this + 177), *(_DWORD *)(cur_game + 8 * v2 + 2000) != v2) )
      {
        v4 = v2 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) != v2 )
        {
          v5 = 1;
          do
          {
            v6 = v5;
            v4 = (int)(v4 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v4 + 2000) == v2 )
              break;
            ++v5;
          }
          while ( v6 < 1000 );
          if ( v6 >= 1000 )
            goto LABEL_20;
        }
      }
      if ( *(int *)(cur_game + 8 * v4 + 2004) < 0
        || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v4 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v4 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        goto LABEL_20;
      }
      if ( v2 <= 0x2716 && (v7 = cur_game + 8 * v2, *(_DWORD *)(v7 + 2000) == v2) )
      {
        v8 = *(_DWORD *)(v7 + 2004);
      }
      else
      {
        v15 = v2 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) == v2 )
          goto LABEL_26;
        v16 = 1;
        do
        {
          v17 = v16;
          v15 = (int)(v15 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == v2 )
            break;
          ++v16;
        }
        while ( v17 < 1000 );
        v8 = -1;
        if ( v17 < 1000 )
LABEL_26:
          v8 = *(_DWORD *)(cur_game + 8 * v15 + 2004);
      }
      if ( (*(_BYTE *)(23824 * (v8 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v8 >> 4))
                     + 561)
          & 4) == 0 )
      {
        Party::set_move_mode_party(this, (const int *)this + 177);
        goto LABEL_20;
      }
      v18 = *v3;
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *v3 )
        rgl_error("Hash vector failed at index %d", *v3);
      if ( v18 <= 0x2716 )
      {
        v19 = cur_game + 8 * v18;
        if ( *(_DWORD *)(v19 + 2000) == v18 )
          goto LABEL_38;
      }
      v20 = v18 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v18 % 0x2717) + 2000) == v18 )
        goto LABEL_37;
      v21 = 1;
      do
      {
        v22 = v21;
        v20 = (int)(v20 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v20 + 2000) == v18 )
          break;
        ++v21;
      }
      while ( v22 < 1000 );
      v23 = -1;
      if ( v22 < 1000 )
      {
LABEL_37:
        v19 = cur_game + 8 * v20;
LABEL_38:
        v23 = *(_DWORD *)(v19 + 2004);
      }
      v24 = *v3;
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *v3 )
        rgl_error("Hash vector failed at index %d", *v3);
      v25 = (int *)(23824 * (v23 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v23 >> 4))
                  + 304);
      if ( v24 <= 0x2716 )
      {
        v26 = cur_game + 8 * v24;
        if ( *(_DWORD *)(v26 + 2000) == v24 )
          goto LABEL_49;
      }
      v27 = v24 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v24 % 0x2717) + 2000) == v24 )
        goto LABEL_48;
      v28 = 1;
      do
      {
        v29 = v28;
        v27 = (int)(v27 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v27 + 2000) == v24 )
          break;
        ++v28;
      }
      while ( v29 < 1000 );
      v30 = -1;
      if ( v29 < 1000 )
      {
LABEL_48:
        v26 = cur_game + 8 * v27;
LABEL_49:
        v30 = *(_DWORD *)(v26 + 2004);
      }
      v31 = *(_DWORD *)(23824 * (v30 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v30 >> 4))
                      + 21280);
      *((_DWORD *)this + 5329) = 1;
      v32 = *v25;
      *((_DWORD *)this + 5331) = v25[1];
      *((_DWORD *)this + 5330) = v32;
      *((_DWORD *)this + 5332) = v31;
      if ( *((_DWORD *)this + 5324) != *(_DWORD *)(v31 + 4) )
      {
        *((_DWORD *)this + 5323) = 0;
        *((_DWORD *)this + 5325) = 1;
      }
LABEL_20:
      result = 0;
      *((_DWORD *)this + 183) = 0;
      return result;
    case 6:
      *((_DWORD *)this + 5329) = 1;
      v9 = *((_DWORD *)this + 179);
      *((_DWORD *)this + 5331) = *((_DWORD *)this + 180);
      *((_DWORD *)this + 5330) = v9;
      quad_at_point = Game::get_quad_at_point(20564, (float *)this + 179, *((_DWORD *)this + 5320));
      *((_DWORD *)this + 5332) = quad_at_point;
      if ( *((_DWORD *)this + 5324) != *(_DWORD *)(quad_at_point + 4) )
      {
        *((_DWORD *)this + 5323) = 0;
        *((_DWORD *)this + 5325) = 1;
      }
      goto LABEL_20;
    case 9:
      v11 = (_DWORD *)(280 * (*((_DWORD *)this + 177) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*((_DWORD *)this + 177) >> 2) & 0x3FFFFFFC)));
      v12 = v11[51];
      *((_DWORD *)this + 5329) = 1;
      v13 = v11[43];
      *((_DWORD *)this + 5331) = v11[44];
      *((_DWORD *)this + 5330) = v13;
      *((_DWORD *)this + 5332) = v12;
      if ( *((_DWORD *)this + 5324) != *(_DWORD *)(v12 + 4) )
      {
        *((_DWORD *)this + 5323) = 0;
        *((_DWORD *)this + 5325) = 1;
      }
      goto LABEL_20;
    default:
      goto LABEL_20;
  }
}
