/*
 * func-name: _ZNK16rglManifold_body5writeER12rglIO_Stream
 * func-address: 0x1d6384
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglManifold_body::write(rglManifold_body *this, rglIO_Stream *a2)
{
  int v4; // r7
  int v5; // r5
  int v6; // r6
  int v7; // r0
  int v8; // r0
  int result; // r0
  int v10; // r6
  int v11; // r9
  int v12; // r5
  int v13; // r7
  int v14; // [sp+0h] [bp-28h] BYREF
  int v15; // [sp+4h] [bp-24h] BYREF

  v15 = (*((_DWORD *)this + 18) - *((_DWORD *)this + 17)) >> 4;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v15);
  if ( v15 >= 1 )
  {
    v4 = 0;
    v5 = 4;
    do
    {
      v6 = *((_DWORD *)this + 17) + v5;
      v7 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v6 - 4);
      v8 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 44))(v7, v6);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 44))(v8, v6 + 4);
      v5 += 16;
      ++v4;
    }
    while ( v4 < v15 );
  }
  v14 = (*((_DWORD *)this + 24) - *((_DWORD *)this + 23)) >> 5;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v14);
  result = v14;
  if ( v14 >= 1 )
  {
    result = *((_DWORD *)this + 23);
    v10 = 0;
    v11 = 12;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, result + 32 * v10);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 23) + 32 * v10 + 4);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 23) + 32 * v10 + 8);
      result = *((_DWORD *)this + 23);
      v12 = v11;
      v13 = 0;
      if ( *(int *)(result + 32 * v10 + 8) >= 1 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, result + v12);
          result = *((_DWORD *)this + 23);
          v12 += 4;
          ++v13;
        }
        while ( v13 < *(_DWORD *)(result + 32 * v10 + 8) );
      }
      ++v10;
      v11 += 32;
    }
    while ( v10 < v14 );
  }
  return result;
}
