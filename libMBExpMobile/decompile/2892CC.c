/*
 * func-name: _ZN12Notes_window11sort_vectorERSt6vectorIiSaIiEEi
 * func-address: 0x2892cc
 * export-type: decompile
 * callers: 0x2816d0
 * callees: 0x512bc, 0x51e20, 0xa5254, 0x1a0fc0, 0x1a30e0, 0x1acb14, 0x20df1c, 0x20dff4, 0x210c24, 0x2131cc
 */

int __fastcall Notes_window::sort_vector(int a1, int *a2, int a3)
{
  int v4; // r0
  int v5; // r1
  unsigned int v6; // r6
  unsigned int v7; // r11
  int v8; // r2
  char *name; // r0
  char *v10; // r6
  char *v11; // r0
  char *v12; // r0
  rglString *v13; // r0
  char *v14; // r6
  rglString *v15; // r0
  unsigned int v16; // r6
  int v17; // r0
  int v18; // r2
  unsigned int v19; // r0
  int v20; // r1
  int v21; // r2
  char *v22; // r0
  char *v23; // r6
  unsigned int v24; // r7
  int v25; // r0
  int v26; // r2
  unsigned int v27; // r0
  int v28; // r1
  int v29; // r2
  char *v30; // r0
  char *v31; // r0
  char *v32; // r6
  char *v33; // r0
  int v34; // r6
  rglString *v35; // r0
  char *v36; // r0
  int v37; // r0
  unsigned int v39; // [sp+1Ch] [bp-174h]
  int v40; // [sp+40h] [bp-150h]
  unsigned int v41; // [sp+44h] [bp-14Ch]
  _BYTE v42[144]; // [sp+48h] [bp-148h] BYREF
  _BYTE v43[144]; // [sp+D8h] [bp-B8h] BYREF

  v4 = *a2;
  v5 = a2[1];
  if ( v5 != v4 )
  {
    v40 = a3 - 1;
    v6 = 0;
    do
    {
      v7 = v6 + 1;
      v8 = v5 - v4;
      v41 = v6;
      v39 = v6 + 1;
      while ( v7 < v8 >> 2 )
      {
        switch ( v40 )
        {
          case 0:
            name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                           + 4040 * *(_DWORD *)(v4 + 4 * v41)));
            v10 = rglString::char_p((rglString *)name);
            v11 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                          + 4040 * *(_DWORD *)(*a2 + 4 * v7)));
            v12 = rglString::char_p((rglString *)v11);
            if ( strcmp(v10, v12) >= 1 )
              goto LABEL_36;
            goto LABEL_4;
          case 1:
            v13 = Faction::get_name((Faction *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                              + 3228 * *(_DWORD *)(v4 + 4 * v41)));
            v14 = rglString::char_p(v13);
            v15 = Faction::get_name((Faction *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                                              + 3228 * *(_DWORD *)(*a2 + 4 * v7)));
            goto LABEL_35;
          case 2:
            v16 = *(_DWORD *)(v4 + 4 * v41);
            if ( *(_DWORD *)(cur_game + 82088) <= v16 )
              rgl_error("Hash vector failed at index %d", v16);
            if ( v16 <= 0x2716 )
            {
              v17 = cur_game + 8 * v16;
              if ( *(_DWORD *)(v17 + 2000) == v16 )
                goto LABEL_19;
            }
            v18 = 1;
            v19 = v16 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v16 % 0x2717) + 2000) == v16 )
              goto LABEL_18;
            do
            {
              v20 = v18;
              v19 = (int)(v19 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v19 + 2000) == v16 )
                break;
              ++v18;
            }
            while ( v20 < 1000 );
            v21 = -1;
            if ( v20 < 1000 )
            {
LABEL_18:
              v17 = cur_game + 8 * v19;
LABEL_19:
              v21 = *(_DWORD *)(v17 + 2004);
            }
            v22 = Party::get_name((Party *)(23824 * (v21 & 0xF)
                                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                      + 4 * (v21 >> 4))));
            v23 = rglString::char_p((rglString *)v22);
            v24 = *(_DWORD *)(*a2 + 4 * v7);
            if ( *(_DWORD *)(cur_game + 82088) <= v24 )
              rgl_error("Hash vector failed at index %d", v24);
            if ( v24 <= 0x2716 )
            {
              v25 = cur_game + 8 * v24;
              if ( *(_DWORD *)(v25 + 2000) == v24 )
                goto LABEL_29;
            }
            v26 = 1;
            v27 = v24 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v24 % 0x2717) + 2000) == v24 )
              goto LABEL_28;
            do
            {
              v28 = v26;
              v27 = (int)(v27 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v27 + 2000) == v24 )
                break;
              ++v26;
            }
            while ( v28 < 1000 );
            v29 = -1;
            if ( v28 < 1000 )
            {
LABEL_28:
              v25 = cur_game + 8 * v27;
LABEL_29:
              v29 = *(_DWORD *)(v25 + 2004);
            }
            v30 = Party::get_name((Party *)(23824 * (v29 & 0xF)
                                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                      + 4 * (v29 >> 4))));
            v31 = rglString::char_p((rglString *)v30);
            if ( strcmp(v23, v31) > 0 )
            {
LABEL_36:
              v37 = *(_DWORD *)(*a2 + 4 * v41);
              *(_DWORD *)(*a2 + 4 * v41) = *(_DWORD *)(*a2 + 4 * v7);
              *(_DWORD *)(*a2 + 4 * v7) = v37;
            }
LABEL_4:
            v4 = *a2;
            v5 = a2[1];
            ++v7;
            v8 = v5 - *a2;
            break;
          case 3:
            rglString::remove_capped_parts(
              (rglString *)v43,
              *(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * *(_DWORD *)(v4 + 4 * v41) + 576);
            v32 = rglString::char_p((rglString *)v43);
            rglString::remove_capped_parts(
              (rglString *)v42,
              *(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * *(_DWORD *)(*a2 + 4 * v7) + 576);
            v33 = rglString::char_p((rglString *)v42);
            v34 = strcmp(v32, v33);
            rglString::~rglString((rglString *)v42);
            rglString::~rglString((rglString *)v43);
            if ( v34 <= 0 )
              goto LABEL_4;
            goto LABEL_36;
          case 4:
            v35 = Info_page::get_name((Info_page *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                                                  + 2808 * *(_DWORD *)(v4 + 4 * v41)));
            v14 = rglString::char_p(v35);
            v15 = Info_page::get_name((Info_page *)(*(unsigned __int32 *)((char *)&stru_14138.st_value + cur_game)
                                                  + 2808 * *(_DWORD *)(*a2 + 4 * v7)));
LABEL_35:
            v36 = rglString::char_p(v15);
            if ( strcmp(v14, v36) > 0 )
              goto LABEL_36;
            goto LABEL_4;
          default:
            goto LABEL_4;
        }
      }
      v6 = v39;
    }
    while ( v39 < (v5 - v4) >> 2 );
  }
  return _stack_chk_guard;
}
