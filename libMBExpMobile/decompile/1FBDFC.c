/*
 * func-name: _ZNK16rglSkeleton_anim5writeER12rglIO_Stream
 * func-address: 0x1fbdfc
 * export-type: decompile
 * callers: 0x1faf1c
 * callees: none
 */

int __fastcall rglSkeleton_anim::write(rglSkeleton_anim *this, rglIO_Stream *a2)
{
  rglSkeleton_anim *v3; // r9
  void (__fastcall *v4)(rglIO_Stream *, int *); // r2
  _DWORD *v5; // r5
  _DWORD *v6; // r9
  _DWORD *v7; // r10
  _DWORD *v8; // r11
  int v9; // r5
  int v10; // r6
  int v11; // r8
  int v12; // r7
  int v13; // r0
  int v14; // r0
  _DWORD *v15; // r5
  int v16; // r8
  int v17; // r9
  int v18; // r10
  int v19; // r7
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int result; // r0
  int v24; // r5
  int v25; // r7
  int i; // r6
  int v27; // r8
  int v28; // r0
  int v29; // r0
  int v31; // [sp+8h] [bp-30h]
  unsigned int v32; // [sp+Ch] [bp-2Ch]
  int v33; // [sp+10h] [bp-28h] BYREF

  v3 = this;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 4);
  v4 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v33 = -1227133513 * ((*((_DWORD *)v3 + 41) - *((_DWORD *)v3 + 40)) >> 2);
  v4(a2, &v33);
  v31 = *((_DWORD *)v3 + 40);
  if ( *((_DWORD *)v3 + 41) != v31 )
  {
    v32 = 0;
    do
    {
      if ( (*((_BYTE *)v3 + 174) & 1) != 0 )
        (*(void (__fastcall **)(rglIO_Stream *, unsigned int))(*(_DWORD *)a2 + 24))(a2, v31 + 28 * v32 + 24);
      if ( *(_DWORD *)(v31 + 28 * v32 + 24) )
      {
        v5 = (_DWORD *)(v31 + 28 * v32);
        v6 = v5 + 5;
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 24))(a2, v5 + 5);
        if ( (int)v5[5] >= 1 )
        {
          v7 = v5 + 3;
          v8 = v5 + 4;
          v9 = 8;
          v10 = 0;
          v11 = 0;
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *v8 + v10);
            v12 = *v7 + v9;
            v13 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v12 - 8);
            v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 44))(v13, v12 - 4);
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 44))(v14, v12);
            v10 += 4;
            v9 += 16;
            ++v11;
          }
          while ( v11 < *v6 );
        }
      }
      v15 = (_DWORD *)(v31 + 28 * v32);
      (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 24))(a2, v15 + 2);
      if ( (int)v15[2] >= 1 )
      {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v15[1] + v16);
          v19 = *v15 + v17;
          v20 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v19 + 4);
          v21 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v20 + 44))(v20, v19 + 8);
          v22 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v21 + 44))(v21, v19 + 12);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v22 + 44))(v22, v19);
          v16 += 4;
          v17 += 16;
          ++v18;
        }
        while ( v18 < v15[2] );
      }
      v3 = this;
      v31 = *((_DWORD *)this + 40);
      ++v32;
    }
    while ( v32 < -1227133513 * ((*((_DWORD *)this + 41) - v31) >> 2) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v3 + 184);
  result = *((_DWORD *)v3 + 46);
  if ( result >= 1 )
  {
    v24 = 8;
    v25 = 0;
    for ( i = 0; i < result; ++i )
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)v3 + 45) + v25);
      v27 = *((_DWORD *)v3 + 44) + v24;
      v28 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v27 - 8);
      v29 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v28 + 44))(v28, v27 - 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v29 + 44))(v29, v27);
      v25 += 4;
      v24 += 16;
      result = *((_DWORD *)v3 + 46);
    }
  }
  return result;
}
