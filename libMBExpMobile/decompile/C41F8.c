/*
 * func-name: _ZN12rglIO_Stream5clearEv
 * func-address: 0xc41f8
 * export-type: decompile
 * callers: none
 * callees: 0x20ea7c, 0x20f3b8
 */

int __fastcall rglIO_Stream::clear(rglIO_Stream *this)
{
  rglString *v1; // r4

  v1 = (rglIO_Stream *)((char *)this + 164);
  rglString::clear((rglIO_Stream *)((char *)this + 164));
  return rglString::reset_cursor(v1);
}
