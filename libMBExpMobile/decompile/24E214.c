/*
 * func-name: _ZN14Party_template4readER12rglIO_Stream
 * func-address: 0x24e214
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x20fe30
 */

int __fastcall Party_template::read(Party_template *this, rglIO_Stream *a2)
{
  int i; // r6
  char *v5; // r7
  int result; // r0

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, Party_template *))(*(_DWORD *)a2 + 56))(a2, this);
  rglString::replace_underscores_with_spaces((int)this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 296);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 300);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 304);
  for ( i = 0; i != 96; i += 16 )
  {
    v5 = (char *)this + i;
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + i + 320);
    if ( *(int *)((char *)this + i + 320) >= 0 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v5 + 324);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v5 + 328);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v5 + 332);
    }
  }
  result = 0;
  *(_QWORD *)((char *)this + 308) = 0;
  *((_DWORD *)this + 79) = 0;
  return result;
}
