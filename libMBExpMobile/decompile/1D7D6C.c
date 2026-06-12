/*
 * func-name: _ZN13rglDDS_loader14get_byte_widthEj
 * func-address: 0x1d7d6c
 * export-type: decompile
 * callers: 0x1dc0fc
 * callees: none
 */

int __fastcall rglDDS_loader::get_byte_width(rglDDS_loader *this, unsigned int a2)
{
  return *((_DWORD *)this + a2 + 16);
}
