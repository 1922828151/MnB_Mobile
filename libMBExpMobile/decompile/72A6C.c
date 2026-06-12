/*
 * func-name: _ZN11rglSkeleton23reloc_meta_mesh_to_boneERKiP12rglMeta_meshRK15rglMatrix_frame
 * func-address: 0x72a6c
 * export-type: decompile
 * callers: 0x7100c, 0x89fb4, 0x9bff0, 0xea480
 * callees: 0x50dac, 0xae920, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglSkeleton::reloc_meta_mesh_to_bone(rglSkeleton *a1, _DWORD *a2, rglMeta_mesh *a3, __int64 *a4)
{
  __int64 v8; // d16
  __int64 v9; // d17
  __int64 v10; // d18
  __int64 v11; // d19
  __int64 v12; // d20
  __int64 v13; // d21
  __int64 v14; // d23
  _DWORD *v15; // r10
  char *v16; // r0
  int *v17; // r8
  int v18; // r1
  char *result; // r0
  _DWORD *v20; // r10
  void *v21; // r11
  void *v22; // t1
  char *v23; // r6
  signed int v24; // r7
  __int64 v25; // r0
  unsigned int v26; // r5
  rglMeta_mesh **v27; // r9
  char **v28; // [sp+0h] [bp-28h]

  rglSkeleton::remove_meta_mesh_without_delete(a1, a3);
  v8 = *a4;
  v9 = a4[1];
  v10 = a4[4];
  v11 = a4[5];
  v12 = a4[2];
  v13 = a4[3];
  v14 = a4[7];
  *((_QWORD *)a3 + 21) = a4[6];
  *((_QWORD *)a3 + 22) = v14;
  *((_QWORD *)a3 + 19) = v10;
  *((_QWORD *)a3 + 20) = v11;
  *((_QWORD *)a3 + 17) = v12;
  *((_QWORD *)a3 + 18) = v13;
  *((_QWORD *)a3 + 15) = v8;
  *((_QWORD *)a3 + 16) = v9;
  v15 = (_DWORD *)(*((_DWORD *)a1 + 1) + 532 * *a2);
  v28 = (char **)(v15 + 125);
  v17 = v15 + 124;
  v16 = (char *)v15[124];
  if ( v16 == (char *)v15[125] )
  {
    v22 = (void *)v15[123];
    v20 = v15 + 123;
    v21 = v22;
    v23 = 0;
    v24 = v16 - (_BYTE *)v22;
    v25 = 0x100000001LL;
    if ( v24 >> 2 )
      HIDWORD(v25) = v24 >> 2;
    v26 = HIDWORD(v25) + (v24 >> 2);
    if ( !(v26 >> 30) )
      LODWORD(v25) = v26 >> 30;
    HIDWORD(v25) = v26 < v24 >> 2;
    if ( v25 )
      v26 = 0x3FFFFFFF;
    if ( v26 )
    {
      if ( v26 >= 0x40000000 )
        sub_3890B0();
      v23 = (char *)operator new(4 * v26);
    }
    v27 = (rglMeta_mesh **)&v23[4 * (v24 >> 2)];
    if ( v27 )
      *v27 = a3;
    if ( v24 >> 2 )
      memmove(v23, v21, v24);
    if ( v21 )
      operator delete(v21);
    result = &v23[4 * v26];
    *v20 = v23;
    *v17 = (int)(v27 + 1);
    *v28 = result;
  }
  else
  {
    v18 = 0;
    if ( v16 )
    {
      *(_DWORD *)v16 = a3;
      v18 = *v17;
    }
    result = (char *)(v18 + 4);
    *v17 = v18 + 4;
  }
  return result;
}
