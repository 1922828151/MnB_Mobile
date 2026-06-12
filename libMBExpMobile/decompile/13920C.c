/*
 * func-name: _ZN11rglText_box12handle_eventE15rglWindow_event
 * func-address: 0x13920c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x5167c, 0x51be0, 0x136154, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e020, 0x20ea94, 0x20f350, 0x2147d4, 0x21637c, 0x216aac
 */

int __fastcall rglText_box::handle_event(_DWORD *a1, int a2)
{
  char v4; // r0
  int v5; // r10
  int v6; // r11
  int v7; // r9
  int v8; // r0
  const char *v9; // r0
  int v10; // r5
  void (__fastcall *v11)(_BYTE *, _DWORD *, _BYTE *); // r5
  void (__fastcall *v12)(_DWORD *, int *); // r2
  unsigned int v13; // r0
  int v14; // r4
  int v15; // r9
  int v16; // r1
  int i; // r10
  int v18; // r0
  int v19; // r4
  int v20; // r5
  int v21; // r4
  int is_language_chinese; // r0
  int v23; // r7
  bool v24; // zf
  int v25; // r4
  bool v26; // zf
  int v27; // r4
  bool v28; // zf
  int v29; // r1
  const char *v30; // r0
  bool v31; // zf
  int v33; // r0
  int j; // r5
  int v36; // [sp+Ch] [bp+0h] BYREF
  _BYTE v37[8]; // [sp+10h] [bp+4h] BYREF
  _BYTE v38[144]; // [sp+18h] [bp+Ch] BYREF
  _BYTE v39[8]; // [sp+A8h] [bp+9Ch] BYREF
  _BYTE v40[12]; // [sp+B0h] [bp+A4h] BYREF
  char v41; // [sp+BCh] [bp+B0h]
  char v42; // [sp+BDh] [bp+B1h]
  char v43; // [sp+BEh] [bp+B2h]
  _BYTE v44[12]; // [sp+C0h] [bp+B4h] BYREF
  char v45; // [sp+CCh] [bp+C0h]
  char v46; // [sp+CDh] [bp+C1h]
  char v47; // [sp+CEh] [bp+C2h]
  _BYTE v48[12]; // [sp+D0h] [bp+C4h] BYREF
  int v49; // [sp+DCh] [bp+D0h] BYREF
  int v50; // [sp+E0h] [bp+D4h] BYREF
  _BYTE v51[8200]; // [sp+E4h] [bp+D8h] BYREF

  if ( a2 == 4 )
  {
    v4 = 0;
  }
  else
  {
    if ( a2 != 2 )
      goto LABEL_6;
    v4 = 1;
  }
  *((_BYTE *)a1 + 736) = v4;
LABEL_6:
  if ( *((_BYTE *)a1 + 737) )
  {
    v5 = 0;
    v6 = 0;
    if ( a2 == 4096 )
    {
      v7 = dword_3EA924;
      v49 = 2048;
      sub_136154((int)(a1 + 126), (int)v51, &v49, &v50);
      if ( *((_BYTE *)a1 + 744) )
      {
        if ( (unsigned int)(v7 - 48) > 9 )
        {
          v6 = 1;
          v5 = 0;
          if ( v7 == 8 )
          {
            v18 = a1[129];
            if ( v18 >= 1 )
            {
              v6 = 1;
              rglString::delete_range((rglString *)(a1 + 126), v18 - 1, 1);
              (*(void (__fastcall **)(_BYTE *, _DWORD *))(*a1 + 188))(v48, a1);
            }
          }
        }
        else
        {
          v5 = 0;
          v8 = 0;
          if ( (int)a1[129] >= 1 )
          {
            v9 = (const char *)rglString::char_p((rglString *)(a1 + 126));
            v8 = 10 * atoi(v9);
          }
          v10 = a1[173];
          a1[173] = 0;
          (*(void (__fastcall **)(_DWORD *, int))(*a1 + 68))(a1, v7 - 48 + v8);
          a1[173] = v10;
          v6 = 1;
        }
      }
      else
      {
        v13 = dword_7B935C;
        if ( dword_7B935C )
        {
          v14 = 0;
          do
          {
            if ( (int)v13 > 127 )
            {
              if ( (int)v13 > 2046 )
              {
                v16 = (v13 >> 12) | 0xE0;
                v15 = 3;
                v45 = (v13 >> 12) | 0xE0;
                v46 = (v13 >> 6) & 0x3F | 0x80;
                v47 = v13 & 0x3F | 0x80;
              }
              else
              {
                v15 = 2;
                v16 = (v13 >> 6) | 0xC0;
                v45 = (v13 >> 6) | 0xC0;
                v46 = v13 & 0x3F | 0x80;
              }
              LOBYTE(v13) = v16;
            }
            else
            {
              v45 = v13;
              v15 = 1;
            }
            for ( i = 1; ; ++i )
            {
              rglString::append((rglString *)(a1 + 126), v13);
              if ( i >= v15 )
                break;
              LOBYTE(v13) = *(&v45 + i);
            }
            if ( rglText_box::is_language_chinese((rglText_box *)a1) == 1 && (unsigned int)v15 >= 2 )
              rglString::append((rglString *)(a1 + 126), 32);
            v13 = *((_DWORD *)&basic_game + ++v14 + 7829);
          }
          while ( v13 );
          (*(void (__fastcall **)(_BYTE *, _DWORD *))(*a1 + 188))(v44, a1);
          memset(&dword_7B935C, 0, 0xC8u);
          v5 = 1;
          v6 = 1;
        }
        else if ( v7 < 32 || v50 >= a1[185] )
        {
          v6 = 1;
          v5 = 0;
          if ( v7 == 8 )
          {
            v20 = a1[129];
            if ( v20 >= 1 )
            {
              v21 = *(unsigned __int8 *)rglString::operator[](a1 + 126);
              is_language_chinese = rglText_box::is_language_chinese((rglText_box *)a1);
              v23 = 1;
              v24 = is_language_chinese == 1;
              if ( is_language_chinese == 1 )
                v24 = v21 == 32;
              if ( v24 && v20 >= 2 )
              {
                LOBYTE(v21) = *(_BYTE *)rglString::operator[](a1 + 126);
                v23 = 1;
                if ( (v21 & 0xC0) == 0x80 )
                  v23 = 2;
                else
                  LOBYTE(v21) = 32;
              }
              if ( (v21 & 0xC0) == 0x80 && v23 < v20 )
              {
                v25 = v20 - 1 - v23;
                do
                {
                  ++v23;
                  if ( (*(_BYTE *)rglString::operator[](a1 + 126) & 0xC0) != 0x80 )
                    break;
                  --v25;
                }
                while ( v23 < v20 );
              }
              rglString::delete_range((rglString *)(a1 + 126), a1[129] - v23, v23);
            }
            (*(void (__fastcall **)(_BYTE *, _DWORD *))(*a1 + 188))(v39, a1);
          }
        }
        else
        {
          v6 = 1;
          v5 = 0;
          if ( (v7 | 2) != 0x3E )
          {
            if ( v7 > 127 )
            {
              if ( v7 > 2046 )
              {
                v33 = ((unsigned int)v7 >> 12) | 0xE0;
                v19 = 3;
                v41 = ((unsigned int)v7 >> 12) | 0xE0;
                v42 = ((unsigned int)v7 >> 6) & 0x3F | 0x80;
                v43 = v7 & 0x3F | 0x80;
              }
              else
              {
                v19 = 2;
                v33 = ((unsigned int)v7 >> 6) | 0xC0;
                v41 = ((unsigned int)v7 >> 6) | 0xC0;
                v42 = v7 & 0x3F | 0x80;
              }
              LOBYTE(v7) = v33;
            }
            else
            {
              v41 = v7;
              v19 = 1;
            }
            for ( j = 1; ; ++j )
            {
              rglString::append((rglString *)(a1 + 126), v7);
              if ( j >= v19 )
                break;
              LOBYTE(v7) = *(&v41 + j);
            }
            if ( rglText_box::is_language_chinese((rglText_box *)a1) == 1 && (unsigned int)v19 >= 2 )
              rglString::append((rglString *)(a1 + 126), 32);
            (*(void (__fastcall **)(_BYTE *, _DWORD *))(*a1 + 188))(v40, a1);
            v6 = 1;
          }
        }
      }
    }
    v26 = a2 == 16;
    if ( a2 == 16 )
      v26 = *((_BYTE *)a1 + 736) == 0;
    if ( v26 )
    {
      v27 = v6;
    }
    else
    {
      if ( a2 != 4096 )
        return rglWidget_base::handle_event(a1, a2) | v6;
      v27 = 1;
      v28 = dword_3EA924 == 13;
      if ( dword_3EA924 != 13 )
        v28 = dword_3EA924 == 27;
      if ( !v28 )
        return rglWidget_base::handle_event(a1, a2) | v6;
    }
    if ( *((_BYTE *)a1 + 744) )
    {
      v29 = 0;
      if ( (int)a1[129] >= 1 )
      {
        v30 = (const char *)rglString::char_p((rglString *)(a1 + 126));
        v29 = atoi(v30);
      }
      (*(void (__fastcall **)(_DWORD *, int))(*a1 + 68))(a1, v29);
    }
    v31 = a2 == 16;
    if ( a2 != 16 )
      v31 = a2 == 4096;
    if ( v31 && v5 | (a2 != 4096) )
    {
      if ( a2 != 16 )
      {
        v6 = v27;
        return rglWidget_base::handle_event(a1, a2) | v6;
      }
      if ( *(float *)&dword_3E6198 > 1.0 )
      {
        v6 = v27;
        return rglWidget_base::handle_event(a1, a2) | v6;
      }
      if ( *(float *)&dword_3E619C > 0.75 )
      {
        v6 = v27;
        return rglWidget_base::handle_event(a1, a2) | v6;
      }
      if ( *(float *)&dword_3E6198 < 0.0 )
      {
        v6 = v27;
        return rglWidget_base::handle_event(a1, a2) | v6;
      }
      v6 = v27;
      if ( *(float *)&dword_3E619C < 0.0 )
        return rglWidget_base::handle_event(a1, a2) | v6;
    }
    rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
    (*(void (__fastcall **)(_DWORD *))(*a1 + 180))(a1);
    v6 = v27;
    return rglWidget_base::handle_event(a1, a2) | v6;
  }
  v6 = 0;
  if ( a2 == 16 )
  {
    (*(void (__fastcall **)(_DWORD *))(*a1 + 184))(a1);
    rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
    v6 = 1;
    if ( *((_BYTE *)a1 + 738) )
    {
      v11 = *(void (__fastcall **)(_BYTE *, _DWORD *, _BYTE *))(*a1 + 204);
      rglString::rglString((rglString *)v38, "");
      v11(v37, a1, v38);
      rglString::~rglString((rglString *)v38);
      v12 = *(void (__fastcall **)(_DWORD *, int *))(*a1 + 192);
      v36 = -16777216;
      v12(a1, &v36);
      *((_BYTE *)a1 + 738) = 0;
    }
  }
  return rglWidget_base::handle_event(a1, a2) | v6;
}
