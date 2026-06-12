/*
 * func-name: _ZN39rglOutput_binary_file_stream_auto_flushlsERKh
 * func-address: 0x263448
 * export-type: decompile
 * callers: none
 * callees: 0x5101c
 */

int __fastcall rglOutput_binary_file_stream_auto_flush::operator<<(int a1, char *a2)
{
  if ( *(_BYTE *)(a1 + 313) )
  {
    *(_QWORD *)(a1 + 320) += (unsigned __int8)*a2;
    fputc(*a2, *(FILE **)(a1 + 308));
  }
  return a1;
}
