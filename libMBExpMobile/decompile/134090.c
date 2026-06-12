/*
 * func-name: _ZN14rglWidget_base14add_text_flagsERKj
 * func-address: 0x134090
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::add_text_flags(rglWidget_base *this, const unsigned int *a2)
{
  int v3; // [sp+0h] [bp-10h] BYREF

  *((_DWORD *)this + 167) |= *a2;
  return (*(int (__fastcall **)(int *, rglWidget_base *))(*(_DWORD *)this + 188))(&v3, this);
}
