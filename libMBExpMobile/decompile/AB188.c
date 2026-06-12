/*
 * func-name: _ZN12rglMeta_meshD2Ev
 * func-address: 0xab188
 * export-type: decompile
 * callers: 0x847a8, 0xa79a4, 0xc2b60, 0xe6180, 0xe93c4, 0xea630, 0x1210d4, 0x122c38, 0x1555e0, 0x1cfc24, 0x1d9774, 0x1f3fe0, 0x1fde6c, 0x21c4a8, 0x21da90, 0x22078c, 0x24966c, 0x266b24, 0x2676a8, 0x271474, 0x2b50d8, 0x3039c4, 0x304890, 0x325d90
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall rglMeta_mesh::~rglMeta_mesh(rglMeta_mesh *this)
{
  int v2; // r5
  unsigned int v3; // r6
  char *v4; // r7
  int v5; // r1
  int *v6; // r7
  int v7; // t1
  int v8; // r0
  _DWORD *v9; // r4
  _BYTE *v10; // r0
  char *v11; // r7
  unsigned int v12; // r4
  _DWORD *v13; // r1
  rglMeta_mesh *v14; // r5
  _DWORD *v15; // r2
  void *v16; // r0
  int v17; // r0

  if ( *((int *)this + 28) >= 1 )
  {
    v2 = 0;
    do
    {
      v3 = 0;
      v4 = (char *)this + 12 * v2;
      v7 = *((_DWORD *)v4 + 13);
      v6 = (int *)(v4 + 52);
      v5 = v7;
      v9 = v6 + 1;
      v8 = v6[1];
      if ( v8 != v7 )
      {
        do
        {
          v10 = *(_BYTE **)(v5 + 4 * v3);
          if ( v10 && !v10[780] )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v10 + 4))(v10);
            v5 = *v6;
          }
          *(_DWORD *)(v5 + 4 * v3++) = 0;
          v5 = *v6;
          v8 = *v6;
        }
        while ( v3 < (*v9 - *v6) >> 2 );
      }
      *v9 = v8;
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 28) );
  }
  rglString::~rglString((rglMeta_mesh *)((char *)this + 188));
  v11 = (char *)this + 112;
  do
  {
    v12 = 0;
    v14 = (rglMeta_mesh *)(v11 - 12);
    v13 = (_DWORD *)*((_DWORD *)v11 - 3);
    v15 = (_DWORD *)*((_DWORD *)v11 - 2);
    v16 = v15;
    if ( v15 != v13 )
    {
      do
      {
        v17 = v13[v12];
        if ( v17 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
          *(_DWORD *)(*((_DWORD *)v11 - 3) + 4 * v12) = 0;
          v13 = (_DWORD *)*((_DWORD *)v11 - 3);
          v15 = (_DWORD *)*((_DWORD *)v11 - 2);
        }
        ++v12;
        v16 = v13;
      }
      while ( v12 < v15 - v13 );
    }
    if ( v16 )
      operator delete(v16);
    v11 -= 12;
  }
  while ( v14 != (rglMeta_mesh *)((char *)this + 52) );
}
