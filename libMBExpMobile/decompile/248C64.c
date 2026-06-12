/*
 * func-name: _ZN28rglIO_Input_text_file_stream4openEPKc
 * func-address: 0x248c64
 * export-type: decompile
 * callers: 0x248b30, 0x248e60, 0x24a1c4, 0x2529c8, 0x30ace8, 0x30c74c, 0x30d62c
 * callees: 0x519e8, 0x20df40, 0x20e1a0, 0x2131cc, 0x2136b8, 0x34e5e0
 */

int __fastcall rglIO_Input_text_file_stream::open(rglIO_Input_text_file_stream *this, char *a2)
{
  FILE *v4; // r0
  int v5; // r1
  size_t v6; // r0

  rglString::operator=((_DWORD *)this + 1, a2);
  v4 = (FILE *)Curl_ssl_config_matches(a2, "r");
  v5 = v4 == 0;
  *((_DWORD *)this + 77) = v4;
  *((_BYTE *)this + 312) = v5;
  if ( v4 )
  {
    v6 = rgl_file_size(v4);
    rglString::read_file((int)this + 164, *((FILE **)this + 77), v6);
    fclose(*((FILE **)this + 77));
    v5 = *((unsigned __int8 *)this + 312);
  }
  if ( v5 )
    rgl_error("Unable to open %s", a2);
  return 0;
}
