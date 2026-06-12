/*
 * func-name: _ZN19rglResource_manager30get_free_render_target_textureEii10_D3DFORMATii20_D3DMULTISAMPLE_TYPE
 * func-address: 0x1f49a4
 * export-type: decompile
 * callers: 0x1e9028, 0x1ebec4, 0x1f497c, 0x1f6a64
 * callees: 0x50dac, 0x20ddcc, 0x20e1a0, 0x212d3c, 0x352714, 0x352b90, 0x352e0c, 0x354e20, 0x3890b0
 */

rglTexture *__fastcall rglResource_manager::get_free_render_target_texture(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  rglTexture **i; // r4
  rglTexture *v12; // r0
  int v13; // r1
  bool v14; // zf
  int v15; // r1
  bool v16; // zf
  rglTexture *v17; // r5
  int v18; // r6
  _DWORD *v19; // r0
  char *v20; // r0
  int v21; // r1
  _BYTE *v22; // r8
  char *v23; // r7
  signed int v24; // r9
  __int64 v25; // r0
  unsigned int v26; // r4
  rglTexture **v27; // r11
  int v28; // r4
  char *v29; // r0
  int v30; // r1
  _BYTE *v31; // r8
  char *v32; // r7
  signed int v33; // r9
  int v34; // r0
  unsigned int v35; // r6
  rglTexture **v36; // r4
  _DWORD *v37; // r4

  for ( i = (rglTexture **)a1[275]; i != (rglTexture **)a1[276]; ++i )
  {
    v12 = *i;
    if ( *((_DWORD *)*i + 42) == a5 && *((_DWORD *)v12 + 47) == a6 )
    {
      v13 = *((_DWORD *)v12 + 48);
      v14 = v13 == a4;
      if ( v13 == a4 )
        v14 = *((_DWORD *)v12 + 37) == 0;
      if ( v14 )
      {
        v15 = *((_DWORD *)v12 + 45);
        v16 = v15 == a2;
        if ( v15 == a2 )
          v16 = *((_DWORD *)v12 + 46) == a3;
        if ( v16 && *((_DWORD *)v12 + 50) == a7 )
        {
          *((_DWORD *)v12 + 37) = 1;
          v17 = *i;
          if ( !*((_BYTE *)*i + 160) )
          {
            rglTexture::restore(*i);
            v17 = *i;
          }
          if ( v17 )
            return v17;
        }
      }
    }
  }
  v18 = operator new[](0xF4u);
  *(_DWORD *)v18 = 236;
  *(_DWORD *)(v18 + 4) = 1;
  *(_DWORD *)(v18 + 8) = off_3D1898;
  v17 = (rglTexture *)(v18 + 8);
  rglString::rglString((rglString *)(v18 + 12));
  *(_DWORD *)(v18 + 156) = 0;
  *(_DWORD *)(v18 + 160) = -1;
  *(_DWORD *)(v18 + 164) = 0;
  *(_DWORD *)(v18 + 8) = off_3D3428;
  *(_BYTE *)(v18 + 168) = 0;
  *(_DWORD *)(v18 + 172) = -1;
  *(_DWORD *)(v18 + 176) = 0;
  *(_DWORD *)(v18 + 184) = 0;
  *(_QWORD *)(v18 + 212) = 0;
  *(_QWORD *)(v18 + 220) = 0;
  *(_DWORD *)(v18 + 188) = 128;
  *(_DWORD *)(v18 + 192) = 128;
  *(_DWORD *)(v18 + 204) = 0;
  *(_DWORD *)(v18 + 200) = 0;
  *(_DWORD *)(v18 + 236) = 0;
  *(_DWORD *)(v18 + 240) = -1;
  *(_DWORD *)(v18 + 196) = 0;
  *(_DWORD *)(v18 + 208) = 0;
  *(_DWORD *)(v18 + 228) = 0;
  *(_DWORD *)(v18 + 180) = 0;
  rglString::operator=(v18 + 12, "render_target");
  *(_DWORD *)(v18 + 176) = a5;
  *(_DWORD *)(v18 + 196) = a6;
  *(_DWORD *)(v18 + 188) = a2;
  *(_DWORD *)(v18 + 192) = a3;
  *(_DWORD *)(v18 + 200) = a4;
  *(_DWORD *)(v18 + 208) = a7;
  v19 = (_DWORD *)operator new(0xCu);
  if ( v19 )
  {
    *v19 = 0;
    v19[1] = 0;
    v19[2] = v17;
  }
  sub_354E20();
  v20 = (char *)a1[273];
  if ( v20 == (char *)a1[274] )
  {
    v22 = (_BYTE *)a1[272];
    v23 = 0;
    v24 = v20 - v22;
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
        goto LABEL_62;
      v23 = (char *)operator new(4 * v26);
    }
    v27 = (rglTexture **)&v23[4 * (v24 >> 2)];
    if ( v27 )
      *v27 = v17;
    if ( v24 >> 2 )
      memmove(v23, v22, v24);
    if ( v22 )
      operator delete(v22);
    a1[272] = v23;
    a1[273] = v27 + 1;
    a1[274] = &v23[4 * v26];
  }
  else
  {
    v21 = 0;
    if ( v20 )
    {
      *(_DWORD *)v20 = v17;
      v21 = a1[273];
    }
    a1[273] = v21 + 4;
  }
  v28 = 1;
  *(_DWORD *)(v18 + 156) = 1;
  rglTexture::restore(v17);
  v29 = (char *)a1[276];
  if ( v29 != (char *)a1[277] )
  {
    v30 = 0;
    if ( v29 )
    {
      *(_DWORD *)v29 = v17;
      v30 = a1[276];
    }
    a1[276] = v30 + 4;
    return v17;
  }
  v31 = (_BYTE *)a1[275];
  v32 = 0;
  v33 = v29 - v31;
  v34 = 1;
  if ( v33 >> 2 )
    v34 = v33 >> 2;
  v35 = v34 + (v33 >> 2);
  if ( !(v35 >> 30) )
    v28 = v35 >> 30;
  if ( (v35 < v33 >> 2) | v28 )
    v35 = 0x3FFFFFFF;
  if ( v35 )
  {
    if ( v35 < 0x40000000 )
    {
      v32 = (char *)operator new(4 * v35);
      goto LABEL_54;
    }
LABEL_62:
    sub_3890B0();
  }
LABEL_54:
  v36 = (rglTexture **)&v32[4 * (v33 >> 2)];
  if ( v36 )
    *v36 = v17;
  if ( v33 >> 2 )
    memmove(v32, v31, v33);
  v37 = v36 + 1;
  if ( v31 )
    operator delete(v31);
  a1[275] = v32;
  a1[276] = v37;
  a1[277] = &v32[4 * v35];
  return v17;
}
