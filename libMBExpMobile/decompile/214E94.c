/*
 * func-name: _ZN17rglWindow_manager30set_active_widget_to_highlightEP14rglWidget_base
 * func-address: 0x214e94
 * export-type: decompile
 * callers: 0x127690, 0x1dcf10, 0x214ae0
 * callees: 0x512bc, 0xe43b4, 0x1f6840, 0x20ddf0, 0x20df1c
 */

int __fastcall rglWindow_manager::set_active_widget_to_highlight(rglWindow_manager *this, rglWidget_base *a2)
{
  rglWidget_base *v4; // r0
  bool v5; // zf
  int v6; // r5
  int v7; // r0
  int v8; // r6
  int v9; // r1
  int v10; // r0
  int v11; // r6
  bool v12; // zf
  bool v13; // zf
  int v14; // r1
  _BYTE v16[148]; // [sp+0h] [bp-B0h] BYREF

  v4 = (rglWidget_base *)*((_DWORD *)this + 693);
  if ( v4 != a2 )
  {
    v5 = v4 == 0;
    if ( v4 )
    {
      v4 = (rglWidget_base *)*((_DWORD *)v4 + 118);
      v5 = v4 == 0;
    }
    if ( !v5 )
    {
      v6 = *((_DWORD *)v4 + 77);
      v7 = dword_3E5FC0;
      if ( !dword_3E5FC0 )
      {
        rglString::rglString((rglString *)v16, "ui_font_outline");
        dword_3E5FC0 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v16);
        rglString::~rglString((rglString *)v16);
        v7 = dword_3E5FC0;
      }
      if ( v6 == v7 )
      {
        v8 = *(_DWORD *)(*((_DWORD *)this + 693) + 472);
        v9 = dword_3E5FBC;
        if ( !dword_3E5FBC )
        {
          rglString::rglString((rglString *)v16, "ui_font");
          dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v16);
          rglString::~rglString((rglString *)v16);
          v9 = dword_3E5FBC;
        }
        rglMesh::set_material(v8, v9);
      }
    }
    if ( a2 )
    {
      v10 = (*(int (__fastcall **)(rglWidget_base *))(*(_DWORD *)a2 + 236))(a2);
      v11 = *((_DWORD *)a2 + 118);
      if ( v11 )
      {
        if ( (unsigned int)(v10 - 14) >= 2 && v10 != 11 )
        {
          v12 = v10 == 9;
          if ( v10 != 9 )
            v12 = v10 == 2;
          if ( !v12 )
          {
            v13 = v10 == 7;
            if ( v10 != 7 )
              v13 = v10 == 13;
            if ( !v13 )
            {
              v14 = dword_3E5FC0;
              if ( !dword_3E5FC0 )
              {
                rglString::rglString((rglString *)v16, "ui_font_outline");
                dword_3E5FC0 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v16);
                rglString::~rglString((rglString *)v16);
                v14 = dword_3E5FC0;
              }
              rglMesh::set_material(v11, v14);
            }
          }
        }
      }
    }
    *((_DWORD *)this + 693) = a2;
  }
  return _stack_chk_guard;
}
