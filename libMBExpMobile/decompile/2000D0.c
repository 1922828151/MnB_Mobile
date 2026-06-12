/*
 * func-name: _ZN9rglShader5writeER12rglIO_Stream
 * func-address: 0x2000d0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglShader::write(rglShader *this, rglIO_Stream *a2)
{
  char *v4; // r7
  int v5; // r5
  int *v6; // r6
  int result; // r0
  char *v8; // r5
  int v9; // r7

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 168);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 608);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 172);
  if ( *((int *)this + 43) >= 1 )
  {
    v4 = (char *)this + 176;
    v5 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, v4);
      v4 += 144;
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 43) );
  }
  v6 = (int *)((char *)this + 832);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 832);
  result = *((_DWORD *)this + 208);
  if ( result >= 1 )
  {
    v8 = (char *)this + 764;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, v8 - 12);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, v8 - 8);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, v8 - 4);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, v8);
      v8 += 20;
      ++v9;
      result = *v6;
    }
    while ( v9 < *v6 );
  }
  return result;
}
