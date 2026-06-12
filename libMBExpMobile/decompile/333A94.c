/*
 * func-name: _ZN10Map_window18update_label_scaleEv
 * func-address: 0x333a94
 * export-type: decompile
 * callers: 0x31daec, 0x3251bc
 * callees: 0x2131cc
 */

unsigned int __fastcall Map_window::update_label_scale(Map_window *this)
{
  int v1; // r5
  int v2; // r2
  int i; // r0
  unsigned int *v4; // r2
  unsigned int *v5; // r0
  unsigned int result; // r0
  unsigned int v7; // r7
  unsigned int v8; // r1
  int v9; // r3
  unsigned int v10; // r1
  int v11; // r2
  int v12; // r3
  unsigned int v13; // r0
  int v14; // r2
  unsigned int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r0
  int v19; // r2
  unsigned int v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r0
  int v24; // r2
  unsigned int v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r0
  int v29; // r2
  unsigned int v30; // r0
  int v31; // r1
  int v32; // r2
  signed __int32 v33; // r2
  int v34; // r4
  __int16 v35; // r7
  int v36; // r3
  unsigned int *v37; // r1
  unsigned int *v38; // r0

  *(float *)(cur_game + 82732) = (float)((float)(*((float *)this + 287) * 0.07) + 1.0) * 0.8;
  v1 = cur_game;
  v2 = *(_DWORD *)(cur_game + 82060);
  i = 0;
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
        break;
    }
  }
  if ( i >= v2 )
  {
    v5 = (unsigned int *)(cur_game + 82088);
    v4 = (unsigned int *)(cur_game + 82088);
  }
  else
  {
    v4 = (unsigned int *)(23824 * (i & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                        + 8);
    v5 = (unsigned int *)(cur_game + 82088);
  }
  result = *v5;
  v7 = *v4;
  if ( *v4 < result )
  {
    while ( 1 )
    {
      if ( v7 <= 0x2716 )
      {
        v8 = v1 + 8 * v7;
        if ( *(_DWORD *)(v8 + 2000) == v7 )
          goto LABEL_16;
      }
      v9 = 1;
      v10 = v7 % 0x2717;
      if ( *(_DWORD *)(v1 + 8 * (v7 % 0x2717) + 2000) == v7 )
        break;
      do
      {
        v11 = v9;
        v10 = (int)(v10 + 79) % 10007;
        if ( *(_DWORD *)(v1 + 8 * v10 + 2000) == v7 )
          break;
        ++v9;
      }
      while ( v11 < 1000 );
      v12 = -1;
      if ( v11 < 1000 )
        break;
LABEL_17:
      if ( !*(_DWORD *)(23824 * (v12 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v1) + 4 * (v12 >> 4))
                      + 21352) )
        goto LABEL_51;
      if ( result <= v7 )
        rgl_error("Hash vector failed at index %d", v7);
      if ( v7 <= 0x2716 )
      {
        v13 = v1 + 8 * v7;
        if ( *(_DWORD *)(v13 + 2000) == v7 )
          goto LABEL_27;
      }
      v14 = 1;
      v15 = v7 % 0x2717;
      if ( *(_DWORD *)(v1 + 8 * (v7 % 0x2717) + 2000) == v7 )
        goto LABEL_26;
      do
      {
        v16 = v14;
        v15 = (int)(v15 + 79) % 10007;
        if ( *(_DWORD *)(v1 + 8 * v15 + 2000) == v7 )
          break;
        ++v14;
      }
      while ( v16 < 1000 );
      v17 = -1;
      if ( v16 < 1000 )
      {
LABEL_26:
        v13 = v1 + 8 * v15;
LABEL_27:
        v17 = *(_DWORD *)(v13 + 2004);
      }
      if ( (*(_BYTE *)(23824 * (v17 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v1) + 4 * (v17 >> 4))
                     + 561)
          & 4) == 0 )
        goto LABEL_51;
      if ( *(_DWORD *)(cur_game + 82088) <= v7 )
        rgl_error("Hash vector failed at index %d", v7);
      if ( v7 <= 0x2716 )
      {
        v18 = cur_game + 8 * v7;
        if ( *(_DWORD *)(v18 + 2000) == v7 )
          goto LABEL_38;
      }
      v19 = 1;
      v20 = v7 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v7 % 0x2717) + 2000) == v7 )
        goto LABEL_37;
      do
      {
        v21 = v19;
        v20 = (int)(v20 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v20 + 2000) == v7 )
          break;
        ++v19;
      }
      while ( v21 < 1000 );
      v22 = -1;
      if ( v21 < 1000 )
      {
LABEL_37:
        v18 = cur_game + 8 * v20;
LABEL_38:
        v22 = *(_DWORD *)(v18 + 2004);
      }
      if ( (*(_BYTE *)(23824 * (v22 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v22 >> 4))
                     + 562)
          & 8) == 0 )
      {
        if ( *(_DWORD *)(cur_game + 82088) <= v7 )
          rgl_error("Hash vector failed at index %d", v7);
        if ( v7 <= 0x2716 && (v23 = cur_game + 8 * v7, *(_DWORD *)(v23 + 2000) == v7) )
        {
LABEL_49:
          v27 = *(_DWORD *)(v23 + 2004);
        }
        else
        {
          v24 = 1;
          v25 = v7 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v7 % 0x2717) + 2000) == v7 )
            goto LABEL_48;
          do
          {
            v26 = v24;
            v25 = (int)(v25 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v25 + 2000) == v7 )
              break;
            ++v24;
          }
          while ( v26 < 1000 );
          v27 = -1;
          if ( v26 < 1000 )
          {
LABEL_48:
            v23 = cur_game + 8 * v25;
            goto LABEL_49;
          }
        }
        *(_BYTE *)(23824 * (v27 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v27 >> 4))
                 + 597) = 1;
      }
LABEL_51:
      v1 = cur_game;
      if ( v7 <= 0x2716 )
      {
        v28 = cur_game + 8 * v7;
        if ( *(_DWORD *)(v28 + 2000) == v7 )
          goto LABEL_58;
      }
      v29 = 1;
      v30 = v7 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v7 % 0x2717) + 2000) == v7 )
        goto LABEL_57;
      do
      {
        v31 = v29;
        v30 = (int)(v30 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v30 + 2000) == v7 )
          break;
        ++v29;
      }
      while ( v31 < 1000 );
      v32 = -1;
      if ( v31 < 1000 )
      {
LABEL_57:
        v28 = cur_game + 8 * v30;
LABEL_58:
        v32 = *(_DWORD *)(v28 + 2004);
      }
      v33 = v32 + 1;
      while ( v33 < *(signed __int32 *)((char *)&stru_14088.st_value + cur_game) )
      {
        v34 = ((unsigned int)v33 >> 2) & 0x3FFFFFFC;
        v35 = v33++ & 0xF;
        v36 = 23824 * v35 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + v34);
        if ( *(_DWORD *)(v36 + 4) == 1 )
        {
          v37 = (unsigned int *)(v36 + 8);
          v38 = (unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
          goto LABEL_64;
        }
      }
      v38 = (unsigned int *)(cur_game + 82088);
      v37 = (unsigned int *)(cur_game + 82088);
LABEL_64:
      result = *v38;
      v7 = *v37;
      if ( *v37 >= result )
        return result;
    }
    v8 = v1 + 8 * v10;
LABEL_16:
    v12 = *(_DWORD *)(v8 + 2004);
    goto LABEL_17;
  }
  return result;
}
