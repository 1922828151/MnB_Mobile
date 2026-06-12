/*
 * func-name: _ZN12rglIO_Stream3eofEv
 * func-address: 0xc4224
 * export-type: decompile
 * callers: 0x232c68
 * callees: none
 */

bool __fastcall rglIO_Stream::eof(rglIO_Stream *this)
{
  return *((_DWORD *)this + 41) >= *((_DWORD *)this + 44);
}
