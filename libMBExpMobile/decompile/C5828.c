/*
 * func-name: _ZN29rglIO_Output_text_file_stream5flushEv
 * func-address: 0xc5828
 * export-type: decompile
 * callers: 0xb7998, 0x241c34, 0x28e84c
 * callees: 0x51184, 0x5170c, 0x20dff4, 0x20ea7c
 */

bool __fastcall rglIO_Output_text_file_stream::flush(rglIO_Output_text_file_stream *this)
{
  _BOOL4 result; // r0
  int v3; // r0
  size_t v4; // r0
  int v5; // r7
  size_t v6; // r5
  int v7; // r6

  if ( *((_BYTE *)this + 314) )
  {
    rglString::clear((rglIO_Output_text_file_stream *)((char *)this + 164));
    return 0;
  }
  else
  {
    result = 0;
    if ( *((_BYTE *)this + 313) )
    {
      if ( *((_DWORD *)this + 39) < *((_DWORD *)this + 44) )
      {
        v3 = rglString::char_p((rglIO_Output_text_file_stream *)((char *)this + 164));
        v4 = fwrite(
               (const void *)(v3 + *((_DWORD *)this + 39)),
               1u,
               *((_DWORD *)this + 44) - *((_DWORD *)this + 39),
               *((FILE **)this + 77));
        v5 = *((_DWORD *)this + 44);
        v6 = v4;
        v7 = *((_DWORD *)this + 39);
        *((_DWORD *)this + 39) = v5;
        fflush(*((FILE **)this + 77));
        return v6 != v5 - v7;
      }
    }
  }
  return result;
}
