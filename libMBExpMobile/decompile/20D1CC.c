/*
 * func-name: _ZN14rglMusic_track4readER12rglIO_StreamRK9rglString
 * func-address: 0x20d1cc
 * export-type: decompile
 * callers: 0x20d09c
 * callees: 0x51034, 0x512bc, 0x51574, 0x515ec, 0x51760, 0x51c7c, 0x20dff4, 0x20e1a0
 */

int __fastcall rglMusic_track::read(rglMusic_track *this, rglIO_Stream *a2, const rglString *a3)
{
  rglString *v6; // r9
  const char *v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  int v10; // r1
  int v11; // r2
  struct stat v13; // [sp+0h] [bp-490h] BYREF
  char dest[1024]; // [sp+6Ch] [bp-424h] BYREF

  v6 = (rglMusic_track *)((char *)this + 16);
  *((_DWORD *)this + 40) = 0;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 16);
  v7 = (const char *)rglString::char_p(a3);
  strcpy(dest, v7);
  strcat(dest, "music/");
  v8 = (const char *)rglString::char_p(v6);
  strcat(dest, v8);
  if ( stat(dest, &v13) == -1 && *(_DWORD *)_errno() == 2 )
  {
    strcpy(dest, main_folder_path);
    strcat(dest, "music/");
    v9 = (const char *)rglString::char_p(v6);
    strcat(dest, v9);
  }
  rglString::operator=((int)v6, dest);
  (*(void (__fastcall **)(rglIO_Stream *, rglMusic_track *))(*(_DWORD *)a2 + 64))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  v10 = *((_DWORD *)this + 1) | *(_DWORD *)this;
  v11 = *(_DWORD *)this & 0x3F;
  if ( !v11 )
    v11 = 63;
  *((_DWORD *)this + 1) = v10;
  *((_DWORD *)this + 2) = v11;
  *((_DWORD *)this + 3) = v10 & 0x3F | v11;
  return _stack_chk_guard;
}
