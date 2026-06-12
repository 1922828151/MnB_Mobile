/*
 * func-name: _ZN7rglQuad4readER12rglIO_Stream
 * func-address: 0x105e84
 * export-type: decompile
 * callers: none
 * callees: 0x1065f0
 */

int __fastcall rglQuad::read(rglQuad *this, rglIO_Stream *a2)
{
  _DWORD *v4; // r6
  __int64 *v5; // r7
  int v6; // r4
  int v7; // r0
  int v8; // r0
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 *v11; // r0

  v4 = (_DWORD *)((char *)this + 276);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 276);
  if ( *((int *)this + 69) >= 1 )
  {
    v5 = (__int64 *)((char *)this + 132);
    v6 = 0;
    do
    {
      v7 = (*(int (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 84))(a2, v5);
      v8 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 84))(v7, (int)v5 + 4);
      (*(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v8 + 84))(v8, v5 + 1);
      v9 = *v5;
      v10 = v5[1];
      v11 = v5 - 8;
      v5 += 2;
      ++v6;
      *v11 = v9;
      v11[1] = v10;
    }
    while ( v6 < *v4 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 8);
  *((_DWORD *)this + 70) = -1;
  rglQuad::refresh_edge_normals(this);
  return (*(int (__fastcall **)(rglQuad *))(*(_DWORD *)this + 60))(this);
}
