/*
 * func-name: _Z25create_right_arrow_buttonP19rglContainer_widgetfffff
 * func-address: 0x2738e4
 * export-type: decompile
 * callers: 0x26c880
 * callees: 0x512bc, 0x85124, 0xad160, 0x1f7274, 0x20ddf0, 0x20df1c, 0x26c03c
 */

int __fastcall create_right_arrow_button(rglContainer_widget *a1, float a2, int a3, float a4, float a5, float a6)
{
  int new_button; // r5
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  _BYTE v14[144]; // [sp+20h] [bp-278h] BYREF
  _BYTE v15[144]; // [sp+B0h] [bp-1E8h] BYREF
  _BYTE v16[144]; // [sp+140h] [bp-158h] BYREF
  _BYTE v17[148]; // [sp+1D0h] [bp-C8h] BYREF

  rglString::rglString((rglString *)v17, "");
  rglString::rglString((rglString *)v16, "right_arrow");
  rglString::rglString((rglString *)v15, "right_arrow_down");
  new_button = create_new_button(
                 a1,
                 (const rglString *)v17,
                 a2,
                 a3,
                 a4,
                 (const rglString *)v16,
                 (const rglString *)v15,
                 a5,
                 a6,
                 0.085);
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v16);
  rglString::~rglString((rglString *)v17);
  rglString::rglString((rglString *)v14, "right_arrow_hl");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v14);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v14);
  rglMesh::scale_vertices(copy, a4 / a6);
  (*(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)new_button + 152))(new_button, 5, copy);
  return new_button;
}
