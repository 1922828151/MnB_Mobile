/*
 * func-name: _ZN12rglIO_Stream14set_auto_flushEb
 * func-address: 0xc423c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglIO_Stream::set_auto_flush(int this, bool a2)
{
  *(_BYTE *)(this + 152) = a2;
  return this;
}
