/*
 * func-name: _ZN10Basic_game32_fill_local_application_filenameEPcRKi
 * func-address: 0xb3514
 * export-type: decompile
 * callers: 0x12a20c, 0x2566cc, 0x256c6c, 0x29e7a8
 * callees: 0x512bc, 0x51574, 0x76c44, 0x2139e0
 */

int __fastcall Basic_game::_fill_local_application_filename(Basic_game *this, char *a2, const int *a3)
{
  char v5[260]; // [sp+4h] [bp-22Ch] BYREF
  char dest[260]; // [sp+108h] [bp-128h] BYREF

  strcpy(dest, *(const char **)(*(_DWORD *)(android_application + 12) + 16));
  recursive_mkdir(dest, 0x1FFu);
  rgl_snprintf(v5, 0x104u, "%s", a2);
  rgl_snprintf(a2, 0x104u, "%s/%s", dest, v5);
  return _stack_chk_guard;
}
