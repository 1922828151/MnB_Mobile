/*
 * func-name: _ZN25Multiplayer_client_window12apply_filterEv
 * func-address: 0x12ac18
 * export-type: decompile
 * callers: 0x122c38, 0x12c630
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x13ea98, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Multiplayer_client_window::apply_filter(Multiplayer_client_window *this)
{
  int v2; // r5
  int v3; // r7
  int v4; // r1
  int v5; // r0
  int v6; // r4
  rglTable_row *v7; // r6
  int v8; // r0
  int v9; // r1
  int v10; // r1
  char *text; // r0
  const char *v12; // r0
  int v13; // r5
  void (__fastcall *v14)(_BYTE *, int, _BYTE *); // r7
  _BYTE v16[8]; // [sp+8h] [bp-550h] BYREF
  _BYTE v17[144]; // [sp+10h] [bp-548h] BYREF
  char v18[148]; // [sp+A0h] [bp-4B8h] BYREF
  char v19[1024]; // [sp+134h] [bp-424h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 122);
  v5 = *(_DWORD *)(v4 + 5636);
  if ( *(_DWORD *)(v4 + 5640) - v5 >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(rglTable_row **)(v5 + 4 * v6);
      v8 = Multiplayer_client_window::apply_filter(this, v7);
      v9 = *(_DWORD *)v7;
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(rglTable_row *))(v9 + 220))(v7);
        ++v2;
        v3 += *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v7 + 215) + 44) + 716);
      }
      else
      {
        (*(void (__fastcall **)(rglTable_row *))(v9 + 224))(v7);
      }
      v10 = *((_DWORD *)this + 122);
      ++v6;
      v5 = *(_DWORD *)(v10 + 5636);
    }
    while ( v6 < (*(_DWORD *)(v10 + 5640) - v5) >> 2 );
  }
  rglString::rglString((rglString *)v18, "ui_filter_info");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v18);
  v12 = (const char *)rglString::char_p((rglString *)text);
  rgl_snprintf(v19, 0x400u, v12, v2, v3);
  rglString::~rglString((rglString *)v18);
  v13 = *((_DWORD *)this + 205);
  v14 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v13 + 204);
  rglString::rglString((rglString *)v17, v19);
  v14(v16, v13, v17);
  rglString::~rglString((rglString *)v17);
  return _stack_chk_guard;
}
