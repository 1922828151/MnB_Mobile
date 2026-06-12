/*
 * func-name: _ZNK7rglQuad5writeER12rglIO_Stream
 * func-address: 0x105f48
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglQuad::write(rglQuad *this, rglIO_Stream *a2)
{
  _DWORD *v4; // r6
  char *v5; // r7
  int v6; // r5
  int v7; // r0
  int v8; // r0

  v4 = (_DWORD *)((char *)this + 276);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 276);
  if ( *((int *)this + 69) >= 1 )
  {
    v5 = (char *)this + 140;
    v6 = 0;
    do
    {
      v7 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, v5 - 8);
      v8 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v7 + 44))(v7, v5 - 4);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v8 + 44))(v8, v5);
      v5 += 16;
      ++v6;
    }
    while ( v6 < *v4 );
  }
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 8);
}
