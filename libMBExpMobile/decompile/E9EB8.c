/*
 * func-name: _ZN11rglSkeleton21add_meta_mesh_to_boneERKiP12rglMeta_mesh
 * func-address: 0xe9eb8
 * export-type: decompile
 * callers: 0xe6180, 0xea630, 0x271474
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglSkeleton::add_meta_mesh_to_bone(rglSkeleton *this, const int *a2, rglMeta_mesh *a3)
{
  _DWORD *v3; // r10
  char **v4; // r9
  char *v5; // r0
  int *v6; // r11
  int v7; // r1
  char *result; // r0
  void *v9; // r5
  _DWORD *v10; // r10
  void *v11; // t1
  char *v12; // r6
  signed int v13; // r7
  __int64 v14; // r0
  unsigned int v15; // r4
  rglMeta_mesh *v16; // r8
  char *v17; // r8

  v3 = (_DWORD *)(*((_DWORD *)this + 1) + 532 * *a2);
  v4 = (char **)(v3 + 125);
  v6 = v3 + 124;
  v5 = (char *)v3[124];
  if ( v5 == (char *)v3[125] )
  {
    v11 = (void *)v3[123];
    v10 = v3 + 123;
    v9 = v11;
    v12 = 0;
    v13 = v5 - (_BYTE *)v11;
    v14 = 0x100000001LL;
    if ( v13 >> 2 )
      HIDWORD(v14) = v13 >> 2;
    v15 = HIDWORD(v14) + (v13 >> 2);
    if ( !(v15 >> 30) )
      LODWORD(v14) = v15 >> 30;
    HIDWORD(v14) = v15 < v13 >> 2;
    if ( v14 )
      v15 = 0x3FFFFFFF;
    if ( v15 )
    {
      v16 = a3;
      if ( v15 >= 0x40000000 )
        sub_3890B0();
      v12 = (char *)operator new(4 * v15);
      a3 = v16;
    }
    v17 = &v12[4 * (v13 >> 2)];
    if ( v17 )
      *(_DWORD *)v17 = a3;
    if ( v13 >> 2 )
      memmove(v12, v9, v13);
    if ( v9 )
      operator delete(v9);
    *v10 = v12;
    result = &v12[4 * v15];
    *v6 = (int)(v17 + 4);
    *v4 = result;
  }
  else
  {
    v7 = 0;
    if ( v5 )
    {
      *(_DWORD *)v5 = a3;
      v7 = *v6;
    }
    result = (char *)(v7 + 4);
    *v6 = v7 + 4;
  }
  return result;
}
