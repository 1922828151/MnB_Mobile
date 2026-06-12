/*
 * func-name: _ZN22Mission_template_entry4readER12rglIO_Stream
 * func-address: 0x266508
 * export-type: decompile
 * callers: 0x24e00c
 * callees: 0x51be0, 0x2131cc
 */

int __fastcall Mission_template_entry::read(Mission_template_entry *this, rglIO_Stream *a2)
{
  char *v3; // r6
  int v5; // r0
  int *v6; // r8
  int v7; // r1
  int v8; // r7
  int result; // r0

  v3 = (char *)this + 88;
  memset((char *)this + 88, 255, 0x28u);
  (*(void (__fastcall **)(rglIO_Stream *, Mission_template_entry *))(*(_DWORD *)a2 + 64))(a2, this);
  if ( *(int *)this < 0 )
  {
    v5 = 0;
  }
  else
  {
    if ( *(int *)this < 129 )
      goto LABEL_6;
    v5 = 128;
  }
  *(_DWORD *)this = v5;
LABEL_6:
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 80);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 32);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 20);
  v6 = (int *)((char *)this + 84);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 84);
  v7 = *((_DWORD *)this + 21);
  if ( v7 >= 11 )
    rgl_error("Too many item overrides: %d (max: %d)", v7, 10);
  if ( v7 >= 1 )
  {
    v8 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v3);
      v7 = *v6;
      ++v8;
      v3 += 4;
    }
    while ( v8 < *v6 );
  }
  *((_DWORD *)this + 2) = *((_DWORD *)this + 20);
  *((_DWORD *)this + 9) = v7;
  *((_DWORD *)this + 10) = *((_DWORD *)this + 22);
  *((_DWORD *)this + 11) = *((_DWORD *)this + 23);
  *((_DWORD *)this + 12) = *((_DWORD *)this + 24);
  *((_DWORD *)this + 13) = *((_DWORD *)this + 25);
  *((_DWORD *)this + 14) = *((_DWORD *)this + 26);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 27);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 28);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 29);
  *((_DWORD *)this + 18) = *((_DWORD *)this + 30);
  result = *((_DWORD *)this + 31);
  *((_DWORD *)this + 19) = result;
  return result;
}
