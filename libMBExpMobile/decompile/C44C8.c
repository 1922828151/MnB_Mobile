/*
 * func-name: _ZN31rglIO_Output_binary_file_stream5flushEv
 * func-address: 0xc44c8
 * export-type: decompile
 * callers: none
 * callees: 0x51184, 0x5170c, 0x20dff4
 */

bool __fastcall rglIO_Output_binary_file_stream::flush(rglIO_Output_binary_file_stream *this)
{
  _BOOL4 result; // r0
  int v3; // r0
  size_t v4; // r5
  int v5; // r6
  int v6; // r7

  result = 0;
  if ( *((_BYTE *)this + 313) )
  {
    if ( *((_DWORD *)this + 39) < *((_DWORD *)this + 44) )
    {
      v3 = rglString::char_p((rglIO_Output_binary_file_stream *)((char *)this + 164));
      v4 = fwrite(
             (const void *)(v3 + *((_DWORD *)this + 39)),
             1u,
             *((_DWORD *)this + 44) - *((_DWORD *)this + 39),
             *((FILE **)this + 77));
      v5 = *((_DWORD *)this + 39);
      v6 = *((_DWORD *)this + 44);
      fflush(*((FILE **)this + 77));
      *((_DWORD *)this + 39) = *((_DWORD *)this + 44);
      return v4 != v6 - v5;
    }
  }
  return result;
}
