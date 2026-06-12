/*
 * func-name: _ZN9Item_kind4readER12rglIO_Streami
 * func-address: 0xcdd3c
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x517fc, 0xce0cc, 0x20dff4, 0x20fe30, 0x2131cc
 */

int __fastcall Item_kind::read(Item_kind *this, rglIO_Stream *a2, int a3)
{
  rglString *v6; // r9
  int v7; // r0
  const char *v8; // r0
  char *v9; // r7
  int v10; // r4
  char *v11; // r7
  int v12; // r4
  const char *v13; // r0
  char s[512]; // [sp+4h] [bp-224h] BYREF

  v6 = (Item_kind *)((char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, Item_kind *))(*(_DWORD *)a2 + 56))(a2, this);
  rglString::replace_underscores_with_spaces((Item_kind *)((char *)this + 144));
  rglString::replace_underscores_with_spaces(this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 516);
  v7 = *((_DWORD *)this + 129);
  if ( v7 >= 17 )
  {
    v8 = (const char *)rglString::char_p((Item_kind *)((char *)this + 144));
    rgl_error("Error too many variation on mesh %s", v8);
  }
  if ( v7 >= 1 )
  {
    v9 = (char *)this + 728;
    v10 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, v9 - 144);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 68))(a2, v9);
      v9 += 152;
      ++v10;
    }
    while ( v10 < *((_DWORD *)this + 129) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 3016);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 3024);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3032);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 3040);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 3076);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3100);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3064);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3068);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3072);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3052);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3048);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3056);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3060);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3080);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3084);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3088);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3092);
  if ( a3 >= 3 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 496);
    if ( *((int *)this + 124) >= 1 )
    {
      v11 = (char *)this + 432;
      v12 = 0;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v11);
        v11 += 4;
        ++v12;
      }
      while ( v12 < *((_DWORD *)this + 124) );
    }
  }
  if ( a3 >= 2 )
  {
    v13 = (const char *)rglString::char_p(v6);
    snprintf(s, 0x200u, "Item %s", v13);
    Simple_trigger_list::read((Item_kind *)((char *)this + 3108), a2, s, 0);
  }
  *((_DWORD *)this + 128) = 1065353216;
  *((_DWORD *)this + 774) = 1065353216;
  return _stack_chk_guard;
}
