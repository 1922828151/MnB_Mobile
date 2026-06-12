/*
 * func-name: _ZN10rglAI_mesh14dump_to_streamER19rglIO_binary_stream
 * func-address: 0xc5ee0
 * export-type: decompile
 * callers: 0xc5c28, 0x2dcfcc
 * callees: none
 */

int __fastcall rglAI_mesh::dump_to_stream(rglAI_mesh *this, rglIO_binary_stream *a2)
{
  _DWORD *v4; // r5
  int v5; // r6
  int v6; // r0
  int v7; // r0
  _DWORD *v8; // r6
  void (__fastcall *v9)(rglIO_binary_stream *, int *); // r2
  int v10; // r7
  void (__fastcall *v11)(rglIO_binary_stream *, int *); // r2
  void (__fastcall *v12)(rglIO_binary_stream *, int *); // r2
  int result; // r0
  int i; // r7
  int *v15; // r10
  int v16; // r6
  int v17; // r6
  void (__fastcall *v18)(rglIO_binary_stream *, int); // r2
  int v19; // [sp+0h] [bp-40h] BYREF
  int v20; // [sp+4h] [bp-3Ch] BYREF
  int v21; // [sp+8h] [bp-38h] BYREF
  int v22; // [sp+Ch] [bp-34h] BYREF
  int v23; // [sp+10h] [bp-30h] BYREF
  int v24; // [sp+14h] [bp-2Ch] BYREF
  int v25; // [sp+18h] [bp-28h] BYREF

  v25 = *((_DWORD *)this + 12);
  v24 = *((_DWORD *)this + 16);
  v23 = *((_DWORD *)this + 20);
  (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v25);
  v4 = (_DWORD *)*((_DWORD *)this + 9);
  if ( v4 )
  {
    v5 = 0;
    do
    {
      v6 = (*(int (__fastcall **)(rglIO_binary_stream *, _DWORD *))(*(_DWORD *)a2 + 44))(a2, v4 + 1);
      v7 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 44))(v6, v4 + 2);
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v7 + 44))(v7, v4 + 3);
      v4[5] = v5++;
      v4 = (_DWORD *)*v4;
    }
    while ( v4 );
  }
  (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v24);
  v8 = (_DWORD *)*((_DWORD *)this + 13);
  v9 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24);
  if ( v8 )
  {
    v10 = 0;
    do
    {
      v22 = -1;
      v9(a2, &v22);
      (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24))(a2, v8[1] + 20);
      (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24))(a2, v8[2] + 20);
      v11 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24);
      v21 = -1;
      v11(a2, &v21);
      v12 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24);
      v20 = -1;
      v12(a2, &v20);
      v8[13] = v10++;
      v8 = (_DWORD *)*v8;
      v9 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 24);
    }
    while ( v8 );
  }
  result = ((int (__fastcall *)(rglIO_binary_stream *, int *))v9)(a2, &v23);
  for ( i = *((_DWORD *)this + 17); i; i = *(_DWORD *)(i + 16) )
  {
    v15 = (int *)(i + 68);
    (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24))(a2, i + 68);
    if ( *(int *)(i + 68) < 1 )
    {
      v18 = *(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24);
    }
    else
    {
      v16 = 0;
      do
        (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24))(
          a2,
          *(_DWORD *)(i + 52 + 4 * v16++) + 20);
      while ( v16 < *v15 );
      v17 = 0;
      v18 = *(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24);
      if ( *v15 >= 1 )
      {
        do
        {
          v18(a2, *(_DWORD *)(i + 4 * v17++) + 52);
          v18 = *(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24);
        }
        while ( v17 < *(_DWORD *)(i + 68) );
      }
    }
    v19 = 1;
    v18(a2, (int)&v19);
    result = (*(int (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 24))(a2, i + 96);
  }
  return result;
}
