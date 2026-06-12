/*
 * func-name: _ZN10Basic_game32fill_personal_savegames_filenameEPcRKi
 * func-address: 0xb35c8
 * export-type: decompile
 * callers: 0x260014, 0x29aa38, 0x29b31c, 0x31aa2c
 * callees: 0x512bc, 0x51574, 0x76c44, 0x2139e0
 */

int __fastcall Basic_game::fill_personal_savegames_filename(Basic_game *this, char *a2, const int *a3)
{
  char v5[260]; // [sp+Ch] [bp-22Ch] BYREF
  char dest[260]; // [sp+110h] [bp-128h] BYREF

  strcpy(dest, *(const char **)(*(_DWORD *)(android_application + 12) + 16));
  rgl_snprintf(v5, 0x104u, "%s/%s", dest, "Savegames");
  recursive_mkdir(dest, 0x1FFu);
  rgl_snprintf(v5, 0x104u, "%s", a2);
  rgl_snprintf(a2, 0x104u, "%s/%s/%s", dest, "Savegames", v5);
  return _stack_chk_guard;
}
