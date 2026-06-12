/*
 * func-name: _ZN9Game_menu4readER12rglIO_Stream
 * func-address: 0x24ce54
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x517fc, 0xca808, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20fe30, 0x267458, 0x352714
 */

int __fastcall Game_menu::read(Game_menu *this, rglIO_Stream *a2)
{
  rglString *v4; // r8
  char *v5; // r0
  unsigned int v6; // r6
  __int64 v7; // kr00_8
  unsigned int v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r7
  int v11; // r5
  _DWORD *v12; // r6
  int v13; // r4
  int v14; // r5
  int v16[36]; // [sp+8h] [bp-2B8h] BYREF
  char s[512]; // [sp+98h] [bp-228h] BYREF

  v4 = (Game_menu *)((char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 68))(a2, (char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, Game_menu *))(*(_DWORD *)a2 + 56))(a2, this);
  rglString::replace_underscores_with_spaces((int)this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 296);
  Statement_block::read((Game_menu *)((char *)this + 440), a2);
  v5 = rglString::char_p(v4);
  snprintf(s, 0x200u, "Game menu %s", v5);
  rglString::rglString((rglString *)v16, s);
  rglString::operator=((int *)this + 113, v16);
  rglString::~rglString((rglString *)v16);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 596);
  v6 = *((_DWORD *)this + 149);
  if ( v6 )
  {
    v7 = 744LL * v6;
    v8 = v7 + 8;
    if ( HIDWORD(v7) != 0 || (int)v7 + 8 < (unsigned int)v7 )
      v8 = -1;
    v9 = (_DWORD *)operator new[](v8);
    v10 = v9 + 2;
    v11 = (int)&v9[186 * v6 + 2];
    *v9 = 744;
    v9[1] = v6;
    v12 = v9 + 2;
    do
    {
      rglString::rglString((rglString *)v12);
      rglString::rglString((rglString *)(v12 + 36));
      rglString::rglString((rglString *)(v12 + 72));
      rglString::rglString((rglString *)(v12 + 111));
      v12[108] = 0;
      v12[109] = 0;
      *((_BYTE *)v12 + 440) = 0;
      rglString::rglString((rglString *)(v12 + 150));
      v12[147] = 0;
      v12[148] = 0;
      *((_BYTE *)v12 + 596) = 0;
      v12 += 186;
    }
    while ( v12 != (_DWORD *)v11 );
    *((_DWORD *)this + 150) = v10;
    if ( *((int *)this + 149) >= 1 )
    {
      v13 = 0;
      v14 = 0;
      while ( 1 )
      {
        Game_menu_item::read((Game_menu_item *)&v10[v13], a2, v4);
        if ( ++v14 >= *((_DWORD *)this + 149) )
          break;
        v13 += 186;
        v10 = (_DWORD *)*((_DWORD *)this + 150);
      }
    }
  }
  return _stack_chk_guard;
}
