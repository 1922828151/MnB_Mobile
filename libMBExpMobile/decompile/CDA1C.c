/*
 * func-name: _ZN9Item_kind24get_meshes_for_modifier_Ei
 * func-address: 0xcda1c
 * export-type: decompile
 * callers: 0x2db46c
 * callees: 0x50dac, 0x1f75d4, 0x2133ac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall Item_kind::get_meshes_for_modifier_(Item_kind *this, int a2, int a3)
{
  unsigned int v5; // r0
  int v6; // r5
  int v7; // r1
  int v8; // r2
  _DWORD *v9; // r3
  int i; // r6
  unsigned int v11; // r4
  int v12; // r4
  int v13; // r4
  _DWORD *v14; // r4
  int v15; // t1
  _DWORD *v16; // r11
  char *v17; // r0
  int v18; // r1
  _BYTE *v19; // r10
  char *v20; // r7
  signed int v21; // r4
  __int64 v22; // r0
  unsigned int v23; // r6
  char *v24; // r8
  _DWORD *v25; // r4
  char *v26; // r4
  int v27; // r7
  const void *v28; // r1
  int v29; // r2
  unsigned int v30; // r6
  char *v31; // r0
  signed int v32; // r2
  char *v33; // r0
  int v34; // r6
  char *result; // r0
  Item_kind *v36; // [sp+0h] [bp-28h]

  v5 = 1u >> (32 - a3);
  v6 = -1;
  if ( a3 - 32 >= 0 )
    v5 = 1 << (a3 - 32);
  v7 = *(_DWORD *)(a2 + 516);
  if ( v7 < 1 )
    goto LABEL_14;
  v8 = 1 << a3;
  v9 = (_DWORD *)(a2 + 728);
  v6 = -1;
  for ( i = 0; i < v7; ++i )
  {
    v11 = v9[1];
    if ( !(v11 >> 28) )
    {
      v12 = v11 & v5;
      if ( v6 == -1 )
        v6 = i;
      if ( *v9 & v8 | v12 )
        v6 = i;
    }
    v9 += 38;
  }
  if ( v6 < 0 )
  {
LABEL_14:
    rgl_warning("(invalid item variation) give error here?");
    v16 = *(_DWORD **)(a2 + 4 * v6 + 520);
    v17 = (char *)v16[14];
    if ( v17 == (char *)v16[15] )
    {
      v19 = (_BYTE *)v16[13];
      v20 = 0;
      v36 = this;
      v21 = v17 - v19;
      v22 = 0x100000001LL;
      if ( v21 >> 2 )
        HIDWORD(v22) = v21 >> 2;
      v23 = HIDWORD(v22) + (v21 >> 2);
      if ( !(v23 >> 30) )
        LODWORD(v22) = v23 >> 30;
      HIDWORD(v22) = v23 < v21 >> 2;
      if ( v22 )
        v23 = 0x3FFFFFFF;
      if ( v23 )
      {
        if ( v23 >= 0x40000000 )
          goto LABEL_40;
        v20 = (char *)operator new(4 * v23);
      }
      v24 = &v20[4 * (v21 >> 2)];
      if ( v24 )
        *(_DWORD *)v24 = 0;
      if ( v21 >> 2 )
        memmove(v20, v19, v21);
      v25 = v24 + 4;
      if ( v19 )
        operator delete(v19);
      this = v36;
      v16[13] = v20;
      v16[14] = v25;
      v16[15] = &v20[4 * v23];
    }
    else
    {
      v18 = 0;
      if ( v17 )
      {
        *(_DWORD *)v17 = 0;
        v18 = v16[14];
      }
      v16[14] = v18 + 4;
    }
  }
  else
  {
    v13 = a2 + 4 * v6;
    v15 = *(_DWORD *)(v13 + 520);
    v14 = (_DWORD *)(v13 + 520);
    if ( !v15 )
      *v14 = rglResource_manager::create_meta_mesh_copy(
               (rglResource_manager *)&rgl_rm,
               (const rglString *)(a2 + 152 * v6 + 584),
               1);
  }
  v26 = 0;
  v27 = *(_DWORD *)(a2 + 4 * v6 + 520);
  v28 = *(const void **)(v27 + 52);
  v29 = *(_DWORD *)(v27 + 56);
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  v30 = (v29 - (int)v28) >> 2;
  if ( !v30 )
    goto LABEL_37;
  if ( v30 >= 0x40000000 )
LABEL_40:
    sub_3890B0();
  v31 = (char *)operator new(v29 - (_DWORD)v28);
  v28 = *(const void **)(v27 + 52);
  v26 = v31;
  v29 = *(_DWORD *)(v27 + 56);
LABEL_37:
  v32 = v29 - (_DWORD)v28;
  v33 = &v26[4 * v30];
  *(_DWORD *)this = v26;
  v34 = v32 >> 2;
  *((_DWORD *)this + 1) = v26;
  *((_DWORD *)this + 2) = v33;
  if ( v32 >> 2 )
    memmove(v26, v28, v32);
  result = &v26[4 * v34];
  *((_DWORD *)this + 1) = result;
  return result;
}
