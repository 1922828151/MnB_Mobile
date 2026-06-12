/*
 * func-name: _ZN19rglResource_manager31get_free_render_target_materialEii10_D3DFORMATi
 * func-address: 0x1f6a64
 * export-type: decompile
 * callers: 0x1d7d80, 0x234828, 0x25b4c4, 0x25b768
 * callees: 0x50dac, 0x1f49a4, 0x20ddcc, 0x20e1a0, 0x212d3c, 0x352714, 0x352b90, 0x352e0c, 0x354e20, 0x3890b0
 */

int __fastcall rglResource_manager::get_free_render_target_material(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int *i; // r4
  int v10; // r5
  int v11; // r0
  int v12; // r1
  bool v13; // zf
  int v14; // r1
  bool v15; // zf
  int v16; // r6
  rglTexture *free_render_target_texture; // r0
  _DWORD *v18; // r0
  int v19; // r0
  unsigned int v20; // r0
  char *v21; // r0
  int v22; // r1
  _BYTE *v23; // r8
  char *v24; // r7
  signed int v25; // r9
  __int64 v26; // r0
  unsigned int v27; // r4
  char *v28; // r11

  for ( i = (int *)a1[281]; i != (int *)a1[282]; ++i )
  {
    v10 = *i;
    v11 = *(_DWORD *)(*i + 336);
    if ( v11 && *(_DWORD *)(v11 + 168) == 1 && *(_DWORD *)(v11 + 188) == a5 )
    {
      v12 = *(_DWORD *)(v10 + 148);
      v13 = v12 == 0;
      if ( !v12 )
        v13 = *(_DWORD *)(v11 + 180) == a2;
      if ( v13 )
      {
        v14 = *(_DWORD *)(v11 + 184);
        v15 = v14 == a3;
        if ( v14 == a3 )
          v15 = *(_DWORD *)(v11 + 192) == a4;
        if ( v15 )
        {
          if ( !*(_BYTE *)(v11 + 160) )
          {
            rglTexture::restore((rglTexture *)v11);
            v10 = *i;
          }
          *(_DWORD *)(v10 + 148) = 1;
          if ( v10 )
            return v10;
        }
      }
    }
  }
  v16 = operator new[](0x178u);
  *(_DWORD *)v16 = 368;
  *(_DWORD *)(v16 + 4) = 1;
  *(_DWORD *)(v16 + 8) = off_3D1898;
  v10 = v16 + 8;
  rglString::rglString((rglString *)(v16 + 12));
  *(_DWORD *)(v16 + 156) = 0;
  *(_DWORD *)(v16 + 160) = -1;
  *(_DWORD *)(v16 + 164) = 0;
  *(_DWORD *)(v16 + 8) = off_3D3408;
  rglString::rglString((rglString *)(v16 + 176));
  *(_QWORD *)(v16 + 168) = 0;
  *(_DWORD *)(v16 + 364) = -1;
  *(_DWORD *)(v16 + 368) = -1;
  *(_DWORD *)(v16 + 372) = 0;
  *(_QWORD *)(v16 + 320) = 0;
  *(_DWORD *)(v16 + 328) = 0;
  *(_QWORD *)(v16 + 340) = 0;
  *(_QWORD *)(v16 + 348) = 0;
  *(_DWORD *)(v16 + 360) = 0;
  *(_DWORD *)(v16 + 356) = 0;
  *(_DWORD *)(v16 + 336) = 1065353216;
  rglString::operator=(v16 + 12, "");
  rglString::operator=(v16 + 176, "shadow_shader");
  free_render_target_texture = rglResource_manager::get_free_render_target_texture(rgl_rm, a2, a3, a4, 1, a5, 0);
  *(_DWORD *)(v16 + 344) = free_render_target_texture;
  *((_DWORD *)free_render_target_texture + 43) |= 0x20000000u;
  v18 = (_DWORD *)operator new(0xCu);
  if ( v18 )
  {
    *v18 = 0;
    v18[1] = 0;
    v18[2] = v10;
  }
  sub_354E20();
  *(_DWORD *)(v16 + 160) = -1;
  v19 = a1[1];
  *(_DWORD *)(v16 + 168) = v19;
  v20 = v19 + 1;
  if ( v20 > 0x3E8 )
    v20 = 1;
  a1[1] = v20;
  v21 = (char *)a1[282];
  if ( v21 == (char *)a1[283] )
  {
    v23 = (_BYTE *)a1[281];
    v24 = 0;
    v25 = v21 - v23;
    v26 = 0x100000001LL;
    if ( v25 >> 2 )
      HIDWORD(v26) = v25 >> 2;
    v27 = HIDWORD(v26) + (v25 >> 2);
    if ( !(v27 >> 30) )
      LODWORD(v26) = v27 >> 30;
    HIDWORD(v26) = v27 < v25 >> 2;
    if ( v26 )
      v27 = 0x3FFFFFFF;
    if ( v27 )
    {
      if ( v27 >= 0x40000000 )
        sub_3890B0();
      v24 = (char *)operator new(4 * v27);
    }
    v28 = &v24[4 * (v25 >> 2)];
    if ( v28 )
      *(_DWORD *)v28 = v10;
    if ( v25 >> 2 )
      memmove(v24, v23, v25);
    if ( v23 )
      operator delete(v23);
    a1[281] = v24;
    a1[282] = v28 + 4;
    a1[283] = &v24[4 * v27];
  }
  else
  {
    v22 = 0;
    if ( v21 )
    {
      *(_DWORD *)v21 = v10;
      v22 = a1[282];
    }
    a1[282] = v22 + 4;
  }
  *(_DWORD *)(v16 + 156) = 1;
  return v10;
}
