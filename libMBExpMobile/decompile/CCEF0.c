/*
 * func-name: _ZN10Game_sound4readER12rglIO_StreamRKi
 * func-address: 0xccef0
 * export-type: decompile
 * callers: none
 * callees: 0x2131cc
 */

int __fastcall Game_sound::read(Game_sound *this, rglIO_Stream *a2, int *a3)
{
  int *v6; // r9
  int result; // r0
  char *v8; // r7
  int v9; // r4
  int v10; // r6
  int v11; // r0

  (*(void (__fastcall **)(rglIO_Stream *, Game_sound *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 144);
  v6 = (int *)((char *)this + 404);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 404);
  result = *((_DWORD *)this + 101);
  if ( result >= 33 )
    rgl_error("more than %d samples per sound.", 32);
  if ( result >= 1 )
  {
    v8 = (char *)this + 148;
    v9 = 0;
    do
    {
      v10 = *a3;
      v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v8);
      if ( v10 >= 3 )
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 76))(v11, v8 + 128);
      v8 += 4;
      ++v9;
      result = *v6;
    }
    while ( v9 < *v6 );
  }
  return result;
}
