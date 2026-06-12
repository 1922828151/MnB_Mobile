/*
 * func-name: _ZN19rglResource_manager20get_dynamic_materialERK9rglStringS2_j
 * func-address: 0x1f5580
 * export-type: decompile
 * callers: 0x113568
 * callees: 0x512bc, 0x51cd0, 0x1f57ec, 0x1fcb40, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e318, 0x352714, 0x352b90, 0x354e20
 */

rglResource *__fastcall rglResource_manager::get_dynamic_material(
        rglResource_manager *this,
        const rglString *a2,
        const rglString *a3,
        unsigned int a4)
{
  int v8; // r5
  int v9; // r7
  int v10; // r7
  rglResource *v11; // r11
  _DWORD *v12; // r0
  int working_shader; // r0
  int v15; // [sp+4h] [bp-D4h] BYREF
  _BYTE v16[148]; // [sp+8h] [bp-D0h] BYREF

  v8 = *((_DWORD *)this + 284);
  if ( v8 == *((_DWORD *)this + 285) )
  {
LABEL_4:
    v10 = operator new[](0x178u);
    *(_DWORD *)v10 = 368;
    *(_DWORD *)(v10 + 4) = 1;
    *(_DWORD *)(v10 + 8) = off_3D1898;
    v11 = (rglResource *)(v10 + 8);
    rglString::rglString((rglString *)(v10 + 12));
    *(_DWORD *)(v10 + 156) = 0;
    *(_DWORD *)(v10 + 160) = -1;
    *(_DWORD *)(v10 + 164) = 0;
    *(_DWORD *)(v10 + 8) = off_3D3408;
    rglString::rglString((rglString *)(v10 + 176));
    *(_QWORD *)(v10 + 168) = 0;
    *(_DWORD *)(v10 + 364) = -1;
    *(_DWORD *)(v10 + 368) = -1;
    *(_DWORD *)(v10 + 372) = 0;
    *(_QWORD *)(v10 + 320) = 0;
    *(_DWORD *)(v10 + 328) = 0;
    *(_QWORD *)(v10 + 340) = 0;
    *(_QWORD *)(v10 + 348) = 0;
    *(_DWORD *)(v10 + 360) = 0;
    *(_DWORD *)(v10 + 356) = 0;
    *(_DWORD *)(v10 + 336) = 1065353216;
    v12 = (_DWORD *)operator new(0xCu);
    if ( v12 )
    {
      *v12 = 0;
      v12[1] = 0;
      v12[2] = v11;
    }
    sub_354E20();
    rglString::operator=(v10 + 12, a2);
    *(_DWORD *)(v10 + 172) = a4;
    rglString::operator=(v10 + 176, a3);
    *(_QWORD *)(v10 + 344) = 0;
    *(_QWORD *)(v10 + 352) = 0;
    *(_DWORD *)(v10 + 360) = 0;
    *(_DWORD *)(v10 + 320) = 1065353216;
    *(_DWORD *)(v10 + 324) = 1065353216;
    *(_DWORD *)(v10 + 328) = 1065353216;
    *(_DWORD *)(v10 + 336) = 1065353216;
    working_shader = rglResource_manager::get_working_shader(
                       (rglResource_manager *)&rgl_rm,
                       (const rglString *)(v10 + 176));
    *(_DWORD *)(v10 + 340) = working_shader;
    if ( !working_shader )
      _assert2();
    rglString::rglString((rglString *)v16, "dynamic_material");
    v15 = 0;
    rglResource_manager::register_resource(this, v11, (const rglString *)v16, &v15);
    rglString::~rglString((rglString *)v16);
  }
  else
  {
    while ( 1 )
    {
      v9 = v8 + 4;
      if ( rglString::same_as((rglString *)(*(_DWORD *)v8 + 4), a2) == 1 )
        return *(rglResource **)v8;
      v8 += 4;
      if ( v9 == *((_DWORD *)this + 285) )
        goto LABEL_4;
    }
  }
  return v11;
}
