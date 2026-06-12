/*
 * func-name: _ZN16rglSkeleton_anim4readER12rglIO_Stream
 * func-address: 0x1fada0
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x1ff594, 0x1ff6b0, 0x1ff8b4, 0x352dec
 */

int __fastcall rglSkeleton_anim::read(rglSkeleton_anim *this, rglIO_Stream *a2)
{
  unsigned int v4; // r0
  _DWORD *v5; // r10
  int v6; // r1
  int *v7; // r9
  int v8; // r7
  unsigned int v9; // r2
  int v10; // r11
  int v11; // r6
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  int v15; // r0
  int v16; // r6
  unsigned int v17; // r7
  _DWORD v19[10]; // [sp+0h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v19);
  v4 = v19[0];
  v5 = (_DWORD *)((char *)this + 172);
  if ( v19[0] < 0x10000 )
  {
    *v5 = 0;
  }
  else
  {
    *v5 = v19[0];
    (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v19);
    v4 = v19[0];
  }
  v7 = (int *)((char *)this + 160);
  v6 = *((_DWORD *)this + 40);
  v8 = *((_DWORD *)this + 41);
  v9 = -1227133513 * ((v8 - v6) >> 2);
  if ( v9 >= v4 )
  {
    if ( v9 <= v4 )
    {
      v10 = *((_DWORD *)this + 41);
    }
    else
    {
      v10 = v6 + 28 * v4;
      if ( v8 != v10 )
      {
        v11 = v6 + 28 * v4;
        do
        {
          v12 = *(void **)(v11 + 12);
          if ( v12 )
            operator delete[](v12);
          v13 = *(void **)(v11 + 16);
          if ( v13 )
            operator delete[](v13);
          if ( *(_DWORD *)v11 )
            operator delete[](*(void **)v11);
          v14 = *(void **)(v11 + 4);
          if ( v14 )
            operator delete[](v14);
          v11 += 28;
        }
        while ( v8 != v11 );
      }
      *((_DWORD *)this + 41) = v10;
    }
  }
  else
  {
    std::vector<rglBone_anim>::_M_default_append((char *)this + 160, v4 - v9);
    v10 = *((_DWORD *)this + 41);
  }
  v15 = *v7;
  if ( v10 != *v7 )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      rglBone_anim::read((rglBone_anim *)(v15 + v16), a2, (const unsigned int *)this + 43);
      v15 = *((_DWORD *)this + 40);
      v16 += 28;
      ++v17;
    }
    while ( v17 < -1227133513 * ((*((_DWORD *)this + 41) - v15) >> 2) );
  }
  return operator>>(a2, (char *)this + 176);
}
