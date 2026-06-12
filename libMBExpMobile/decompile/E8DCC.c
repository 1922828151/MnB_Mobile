/*
 * func-name: _ZN12rglMeta_mesh12add_lod_meshEiP7rglMesh
 * func-address: 0xe8dcc
 * export-type: decompile
 * callers: 0xe0730, 0xe6180
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglMeta_mesh::add_lod_mesh(rglMeta_mesh *this, int a2, rglMesh *a3)
{
  _DWORD *v3; // r11
  char *v4; // r0
  int *v5; // r8
  int v6; // r1
  void *v7; // r7
  _DWORD *v8; // r11
  void *v9; // t1
  char *v10; // r4
  signed int v11; // r5
  __int64 v12; // r0
  unsigned int v13; // r9
  rglMesh *v14; // r6
  char *v15; // r10
  int result; // r0
  _DWORD *v17; // [sp+0h] [bp-30h]

  v3 = (_DWORD *)((char *)this + 12 * a2);
  v17 = v3 + 15;
  v5 = v3 + 14;
  v4 = (char *)v3[14];
  if ( v4 == (char *)v3[15] )
  {
    v9 = (void *)v3[13];
    v8 = v3 + 13;
    v7 = v9;
    v10 = 0;
    v11 = v4 - (_BYTE *)v9;
    v12 = 0x100000001LL;
    if ( v11 >> 2 )
      HIDWORD(v12) = v11 >> 2;
    v13 = HIDWORD(v12) + (v11 >> 2);
    if ( !(v13 >> 30) )
      LODWORD(v12) = v13 >> 30;
    HIDWORD(v12) = v13 < v11 >> 2;
    if ( v12 )
      v13 = 0x3FFFFFFF;
    if ( v13 )
    {
      v14 = a3;
      if ( v13 >= 0x40000000 )
        sub_3890B0();
      v10 = (char *)operator new(4 * v13);
      a3 = v14;
    }
    v15 = &v10[4 * (v11 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = a3;
    if ( v11 >> 2 )
      memmove(v10, v7, v11);
    if ( v7 )
      operator delete(v7);
    *v8 = v10;
    *v5 = (int)(v15 + 4);
    *v17 = &v10[4 * v13];
  }
  else
  {
    v6 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a3;
      v6 = *v5;
    }
    *v5 = v6 + 4;
  }
  result = a2;
  if ( *((_DWORD *)this + 28) <= a2 )
  {
    result = a2 + 1;
    *((_DWORD *)this + 28) = a2 + 1;
  }
  return result;
}
