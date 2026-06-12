/*
 * func-name: _ZN30rglIO_Input_binary_file_stream4openEPKc
 * func-address: 0x1ff3f0
 * export-type: decompile
 * callers: none
 * callees: 0x2131cc
 */

int __fastcall rglIO_Input_binary_file_stream::open(rglIO_Input_binary_file_stream *this, const char *a2)
{
  int v3; // r1
  int result; // r0

  v3 = (*(int (__fastcall **)(rglIO_Input_binary_file_stream *, const char *))(*(_DWORD *)this + 120))(this, a2);
  result = 0;
  if ( !v3 )
    rgl_error("Unable to open file: %s\n", a2);
  return result;
}
