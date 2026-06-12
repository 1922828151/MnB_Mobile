/*
 * func-name: _ZN30rglIO_Input_binary_file_stream8try_openEPKc
 * func-address: 0x1ff370
 * export-type: decompile
 * callers: 0x1f42e4, 0x2566cc, 0x256c6c
 * callees: 0x519e8, 0x20df40, 0x20e1a0, 0x2136b8, 0x34e5e0
 */

int __fastcall rglIO_Input_binary_file_stream::try_open(rglIO_Input_binary_file_stream *this, char *a2)
{
  int v4; // r0
  int v5; // r5
  int v6; // r1
  size_t v7; // r0

  rglString::operator=((int)this + 4, a2);
  v4 = Curl_ssl_config_matches(a2, "rb");
  v5 = 0;
  v6 = v4 == 0;
  *((_DWORD *)this + 77) = v4;
  *((_BYTE *)this + 312) = v6;
  if ( v4 )
  {
    v7 = rgl_file_size();
    rglString::read_file((int)this + 164, *((FILE **)this + 77), v7);
    fclose(*((FILE **)this + 77));
    v6 = *((unsigned __int8 *)this + 312);
  }
  if ( !v6 )
    return 1;
  return v5;
}
