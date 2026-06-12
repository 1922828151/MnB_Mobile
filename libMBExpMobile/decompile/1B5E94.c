/*
 * func-name: _ZN10rglListbox8add_itemERK9rglString
 * func-address: 0x1b5e94
 * export-type: decompile
 * callers: none
 * callees: 0xb39bc, 0x1b3a90, 0x20de90
 */

int __fastcall rglListbox::add_item(rglString **this, const rglString *a2)
{
  float v4; // s0
  float v5; // s2
  void (__fastcall *v6)(rglListbox *, _DWORD *); // r2
  rglString *v7; // r0
  rglString *v8; // r1
  rglString *v9; // r0
  int result; // r0
  _DWORD v11[2]; // [sp+0h] [bp-2028h] BYREF
  int v12; // [sp+8h] [bp-2020h] BYREF
  int v13; // [sp+Ch] [bp-201Ch] BYREF
  char v14; // [sp+10h] [bp-2018h] BYREF

  v12 = 2048;
  sub_1B3A90((int)a2, (int)&v14, &v12, &v13);
  v4 = 0.02;
  v5 = (float)((float)v13 * 0.02) * 0.39;
  if ( v5 > 0.21 )
    v4 = (float)(0.21 / v5) * 0.02;
  if ( *((float *)this + 164) > v4 )
  {
    v6 = (void (__fastcall *)(rglListbox *, _DWORD *))*((_DWORD *)*this + 32);
    *(float *)v11 = v4;
    *(float *)&v11[1] = v4;
    v6((rglListbox *)this, v11);
  }
  v7 = this[222];
  if ( v7 == this[223] )
  {
    std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)(this + 221), a2);
    v9 = this[222];
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      rglString::rglString(v7, a2);
      v8 = this[222];
    }
    v9 = (rglString *)((char *)v8 + 144);
    this[222] = (rglString *)((char *)v8 + 144);
  }
  this[174] = (rglString *)((char *)this[174] + 1);
  if ( v9 - this[221] == 144 )
    (*((void (__fastcall **)(rglString **, _DWORD))*this + 17))(this, 0);
  result = 0;
  *((_BYTE *)this + 964) = 0;
  return result;
}
