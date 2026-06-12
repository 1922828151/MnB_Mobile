/*
 * func-name: _ZN16rglManifold_body4readER12rglIO_Stream
 * func-address: 0x1d614c
 * export-type: decompile
 * callers: none
 * callees: 0x1d6c34, 0x1d6de4
 */

int __fastcall rglManifold_body::read(rglManifold_body *this, rglIO_Stream *a2)
{
  int v4; // r1
  int v5; // r0
  unsigned int v6; // r2
  int v7; // r1
  _DWORD *v8; // r10
  unsigned int v9; // r2
  int v10; // r6
  signed int v11; // r7
  int v12; // r4
  int v13; // r0
  int v14; // r0
  _QWORD *v15; // r1
  _QWORD *v16; // r0
  __int64 v17; // d17
  int v18; // r1
  int *v19; // r10
  int v20; // r0
  unsigned int v21; // r2
  int v22; // r0
  signed int v23; // r4
  int v24; // r9
  int v25; // r7
  int v26; // r6
  unsigned int v28; // [sp+0h] [bp-28h] BYREF
  unsigned int v29; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v29);
  v4 = *((_DWORD *)this + 17);
  v5 = v29;
  v6 = (*((_DWORD *)this + 18) - v4) >> 4;
  if ( v6 >= v29 )
  {
    if ( v6 > v29 )
      *((_DWORD *)this + 18) = v4 + 16 * v29;
  }
  else
  {
    std::vector<rglVec3>::_M_default_append((char *)this + 68, v29 - v6);
    v5 = v29;
  }
  v8 = (_DWORD *)((char *)this + 80);
  v7 = *((_DWORD *)this + 20);
  v9 = (*((_DWORD *)this + 21) - v7) >> 4;
  if ( v9 >= v5 )
  {
    if ( v9 > v5 )
      *((_DWORD *)this + 21) = v7 + 16 * v5;
  }
  else
  {
    std::vector<rglVec3>::_M_default_append((char *)this + 80, v5 - v9);
    v5 = v29;
  }
  if ( v5 >= 1 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *v8 + v10;
      v13 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v12);
      v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 84))(v13, v12 + 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 84))(v14, v12 + 8);
      ++v11;
      v15 = (_QWORD *)(*v8 + v10);
      v16 = (_QWORD *)(*((_DWORD *)this + 17) + v10);
      v17 = v15[1];
      v10 += 16;
      *v16 = *v15;
      v16[1] = v17;
    }
    while ( v11 < (int)v29 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v28);
  v19 = (int *)((char *)this + 92);
  v18 = *((_DWORD *)this + 23);
  v20 = v28;
  v21 = (*((_DWORD *)this + 24) - v18) >> 5;
  if ( v21 >= v28 )
  {
    if ( v21 > v28 )
      *((_DWORD *)this + 24) = v18 + 32 * v28;
  }
  else
  {
    std::vector<rglBm_face>::_M_default_append((char *)this + 92, v28 - v21);
    v20 = v28;
  }
  if ( v20 >= 1 )
  {
    v22 = *v19;
    v23 = 0;
    v24 = 12;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v22 + 32 * v23);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v19 + 32 * v23 + 4);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v19 + 32 * v23 + 8);
      v22 = *v19;
      v25 = v24;
      v26 = 0;
      if ( *(int *)(*v19 + 32 * v23 + 8) >= 1 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v22 + v25);
          v22 = *v19;
          v25 += 4;
          ++v26;
        }
        while ( v26 < *(_DWORD *)(*v19 + 32 * v23 + 8) );
      }
      ++v23;
      v24 += 32;
    }
    while ( v23 < (int)v28 );
  }
  return (*(int (__fastcall **)(rglManifold_body *))(*(_DWORD *)this + 60))(this);
}
