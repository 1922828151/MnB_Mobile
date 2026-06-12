/*
 * func-name: _Z25widget_create_root_windowRK9rglStringb
 * func-address: 0x131a78
 * export-type: decompile
 * callers: 0x12f06c, 0x299cd0, 0x317bfc
 * callees: 0x50dac, 0x512bc, 0xad160, 0x133480, 0x1f7274, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall widget_create_root_window(const rglString *a1, int a2)
{
  int v4; // r11
  int v5; // r0
  void (**v6)(rglPopup *__hidden); // r0
  void (__fastcall *v7)(int, _DWORD *); // r2
  void (__fastcall *v8)(int, _DWORD, int); // r6
  rglMesh *mesh; // r0
  int copy; // r0
  __int64 v11; // r0
  int v12; // r0
  char *v13; // r6
  void *v14; // r10
  signed int v15; // r7
  int v16; // r1
  unsigned int v17; // r5
  char *v18; // r4
  int v19; // r4
  _BYTE v21[144]; // [sp+0h] [bp-C0h] BYREF
  _DWORD v22[2]; // [sp+90h] [bp-30h] BYREF

  v4 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v4, a1);
  *(_DWORD *)v4 = off_3D38B8;
  *(_BYTE *)(v4 + 876) = 0;
  *(_DWORD *)(v4 + 420) = -1222130260;
  *(_DWORD *)(v4 + 424) = -1222130260;
  v5 = *(_DWORD *)(v4 + 680);
  if ( v5 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 112))(v5, v4);
    v6 = *(void (***)(rglPopup *__hidden))v4;
  }
  else
  {
    *(_DWORD *)(v4 + 412) = -1222130260;
    *(_DWORD *)(v4 + 416) = -1222130260;
    v6 = off_3D38B8;
  }
  v6[29]((rglPopup *)v4);
  v7 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 120);
  v22[0] = 1065353384;
  v22[1] = 1061159248;
  v7(v4, v22);
  if ( a2 == 1 )
  {
    v8 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v4 + 144);
    rglString::rglString((rglString *)v21, "load_window");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v21);
    copy = rglMesh::create_copy(mesh);
    v8(v4, 0, copy);
    rglString::~rglString((rglString *)v21);
  }
  LODWORD(v11) = 1;
  byte_3EA910 = 1;
  if ( dword_3E618C == dword_3E6190 )
  {
    v13 = 0;
    v14 = (void *)rgl_window_manager[0];
    v15 = dword_3E618C - rgl_window_manager[0];
    v16 = 1;
    if ( (dword_3E618C - rgl_window_manager[0]) >> 2 )
      v16 = v15 >> 2;
    v17 = v16 + (v15 >> 2);
    if ( !(v17 >> 30) )
      LODWORD(v11) = v17 >> 30;
    HIDWORD(v11) = v17 < v15 >> 2;
    if ( v11 )
      v17 = 0x3FFFFFFF;
    if ( v17 )
    {
      if ( v17 >= 0x40000000 )
        sub_3890B0();
      v13 = (char *)operator new(4 * v17);
    }
    v18 = &v13[4 * (v15 >> 2)];
    if ( v18 )
      *(_DWORD *)v18 = v4;
    if ( v15 >> 2 )
      memmove(v13, v14, v15);
    v19 = (int)(v18 + 4);
    if ( v14 )
      operator delete(v14);
    rgl_window_manager[0] = (int)v13;
    dword_3E618C = v19;
    dword_3E6190 = (int)&v13[4 * v17];
  }
  else
  {
    v12 = 0;
    if ( dword_3E618C )
    {
      *(_DWORD *)dword_3E618C = v4;
      v12 = dword_3E618C;
    }
    dword_3E618C = v12 + 4;
  }
  return v4;
}
