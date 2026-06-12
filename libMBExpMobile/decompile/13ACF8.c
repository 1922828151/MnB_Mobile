/*
 * func-name: _ZN21rglCombo_label_widget8add_itemERK9rglString
 * func-address: 0x13acf8
 * export-type: decompile
 * callers: none
 * callees: 0xb39bc, 0x136154, 0x20de90
 */

int __fastcall rglCombo_label_widget::add_item(rglString **this, const rglString *a2)
{
  float v4; // s0
  float v5; // s2
  void (__fastcall *v6)(rglCombo_label_widget *, _DWORD *); // r2
  rglString *v7; // r0
  rglString *v8; // r1
  rglString *v9; // r0
  int result; // r0
  _DWORD v11[2]; // [sp+0h] [bp-2028h] BYREF
  int v12; // [sp+8h] [bp-2020h] BYREF
  int v13; // [sp+Ch] [bp-201Ch] BYREF
  char v14; // [sp+10h] [bp-2018h] BYREF

  v12 = 2048;
  sub_136154((int)a2, (int)&v14, &v12, &v13);
  v4 = 0.02;
  v5 = (float)((float)v13 * 0.02) * 0.39;
  if ( v5 > 0.21 )
    v4 = (float)(0.21 / v5) * 0.02;
  if ( *((float *)this + 164) > v4 )
  {
    v6 = (void (__fastcall *)(rglCombo_label_widget *, _DWORD *))*((_DWORD *)*this + 32);
    *(float *)v11 = v4;
    *(float *)&v11[1] = v4;
    v6((rglCombo_label_widget *)this, v11);
  }
  v7 = this[223];
  if ( v7 == this[224] )
  {
    std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)(this + 222), a2);
    v9 = this[223];
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      rglString::rglString(v7, a2);
      v8 = this[223];
    }
    v9 = (rglString *)((char *)v8 + 144);
    this[223] = (rglString *)((char *)v8 + 144);
  }
  this[174] = (rglString *)((char *)this[174] + 1);
  result = v9 - this[222];
  if ( result == 144 )
    return (*((int (__fastcall **)(rglString **, _DWORD))*this + 17))(this, 0);
  return result;
}
