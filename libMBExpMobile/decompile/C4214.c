/*
 * func-name: _ZN12rglIO_Stream21reset_to_buffer_startEv
 * func-address: 0xc4214
 * export-type: decompile
 * callers: none
 * callees: 0x20f3b8
 */

int __fastcall rglIO_Stream::reset_to_buffer_start(rglIO_Stream *this)
{
  return rglString::reset_cursor((rglIO_Stream *)((char *)this + 164));
}
