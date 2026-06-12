/*
 * func-name: _ZN21rglCombo_label_widget11insert_itemERK9rglStringRKi
 * func-address: 0x13aec4
 * export-type: decompile
 * callers: none
 * callees: 0x136154, 0x13b010
 */

int __fastcall rglCombo_label_widget::insert_item(rglCombo_label_widget *this, const rglString *a2, const int *a3)
{
  float v6; // s0
  float v7; // s2
  void (__fastcall *v8)(rglCombo_label_widget *, float *); // r2
  int result; // r0
  float v10[2]; // [sp+0h] [bp-4h] BYREF
  int v11; // [sp+8h] [bp+4h] BYREF
  int v12; // [sp+Ch] [bp+8h] BYREF
  _BYTE v13[8192]; // [sp+10h] [bp+Ch] BYREF

  v11 = 2048;
  sub_136154((int)a2, (int)v13, &v11, &v12);
  v6 = 0.02;
  v7 = (float)((float)v12 * 0.02) * 0.39;
  if ( v7 > 0.21 )
    v6 = (float)(0.21 / v7) * 0.02;
  if ( *((float *)this + 164) > v6 )
  {
    v8 = *(void (__fastcall **)(rglCombo_label_widget *, float *))(*(_DWORD *)this + 128);
    v10[0] = v6;
    v10[1] = v6;
    v8(this, v10);
  }
  std::vector<rglString>::insert((int)this + 888, (rglString *)(*((_DWORD *)this + 222) + 144 * *a3), a2);
  ++*((_DWORD *)this + 174);
  result = *((_DWORD *)this + 223) - *((_DWORD *)this + 222);
  if ( result == 144 )
    return (*(int (__fastcall **)(rglCombo_label_widget *, _DWORD))(*(_DWORD *)this + 68))(this, 0);
  return result;
}
