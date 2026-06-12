/*
 * func-name: _ZN4Game24load_state_of_info_pagesER12rglIO_Stream
 * func-address: 0x314278
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x2131cc
 */

unsigned __int32 *__fastcall Game::load_state_of_info_pages(Game *this, rglIO_Stream *a2)
{
  unsigned __int32 *result; // r0
  int v5; // r2
  int v6; // r9
  _DWORD *v7; // r8
  int v8; // r0
  int v9; // r11
  int v10; // r5
  int v11; // r6
  int v12; // r10
  int v13; // r7
  int v14; // [sp+0h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v14);
  result = &stru_14138.st_size;
  v5 = *(unsigned __int32 *)((char *)&stru_14138.st_size + (_DWORD)this);
  if ( v14 > v5 )
    rgl_error("Load error: Number of info_pages in file: %d, exceeds %d", v14, v5);
  if ( v14 >= 1 )
  {
    v6 = 0;
    v7 = (_DWORD *)((char *)this + 82236);
    do
    {
      v8 = *v7 + 2808 * v6;
      v9 = 0;
      v10 = v8 + 2804;
      v11 = v8 + 496;
      v12 = v8 + 432;
      v13 = v8 + 2800;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 56))(a2, v11);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v12 + v9);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v13);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 80))(a2, v10);
        v9 += 4;
        v11 += 144;
      }
      while ( v9 != 64 );
      ++v6;
      result = (unsigned __int32 *)v14;
    }
    while ( v6 < v14 );
  }
  return result;
}
