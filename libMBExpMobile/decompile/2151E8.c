/*
 * func-name: _ZN14rglWidget_base8set_textERK9rglString
 * func-address: 0x2151e8
 * export-type: decompile
 * callers: 0x138400, 0x13a948, 0x2816d0
 * callees: 0x512bc, 0xb28d4, 0xe43b4, 0x1f6840, 0x20ddf0, 0x20df1c, 0x20e0d8
 */

int __fastcall rglWidget_base::set_text(rglWidget_base *this, const rglString *a2, int *a3)
{
  float v5; // s0
  int v6; // r0
  void (__fastcall *v7)(const rglString *, _DWORD *); // r2
  int v8; // r0
  float *v9; // r0
  void (__fastcall *v10)(const rglString *, float *); // r2
  int v11; // r4
  int v12; // r1
  int v14; // [sp+0h] [bp-C0h] BYREF
  float v15[2]; // [sp+8h] [bp-B8h] BYREF
  _DWORD v16[2]; // [sp+10h] [bp-B0h] BYREF
  _BYTE v17[148]; // [sp+18h] [bp-A8h] BYREF

  if ( (*((_BYTE *)a2 + 668) & 2) != 0 )
  {
    v5 = *((float *)a2 + 108) * 0.95;
    *((float *)a2 + 164) = v5;
    *((float *)a2 + 165) = v5;
  }
  rglString::operator=((int *)a2 + 126, a3);
  if ( byte_44F2C0 )
    Basic_game::subprocess_text_for_ru();
  v6 = *((_DWORD *)a2 + 167);
  if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)a2 + 162) = 0;
    *((float *)a2 + 163) = (float)(*((float *)a2 + 108) * 0.9) + (float)(*((float *)a2 + 165) * -0.6);
  }
  if ( (v6 & 0x300) == 0x200 )
  {
    v7 = *(void (__fastcall **)(const rglString *, _DWORD *))(*(_DWORD *)a2 + 120);
    v16[0] = 1065353216;
    v16[1] = 1061158912;
    v7(a2, v16);
  }
  (*(void (__fastcall **)(rglWidget_base *, const rglString *))(*(_DWORD *)a2 + 188))(this, a2);
  v8 = *((_DWORD *)a2 + 167);
  if ( (v8 & 0x200) != 0 )
  {
    v9 = (float *)this;
    if ( (*((_DWORD *)a2 + 167) & 0x100) != 0 )
      v9 = (float *)((char *)a2 + 428);
    v10 = *(void (__fastcall **)(const rglString *, float *))(*(_DWORD *)a2 + 120);
    v15[0] = *v9;
    v15[1] = *((float *)this + 1);
    v10(a2, v15);
    *((float *)a2 + 163) = *((float *)this + 1) + (float)(*((float *)a2 + 165) * -0.63);
    (*(void (__fastcall **)(int *, const rglString *))(*(_DWORD *)a2 + 188))(&v14, a2);
    v8 = *((_DWORD *)a2 + 167);
  }
  *((_BYTE *)a2 + 494) = 1;
  if ( (v8 & 0x10000) != 0 )
  {
    v11 = *((_DWORD *)a2 + 118);
    v12 = dword_3E5FC0;
    if ( !dword_3E5FC0 )
    {
      rglString::rglString((rglString *)v17, "ui_font_outline");
      dword_3E5FC0 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v17);
      rglString::~rglString((rglString *)v17);
      v12 = dword_3E5FC0;
    }
    rglMesh::set_material(v11, v12);
  }
  return _stack_chk_guard;
}
