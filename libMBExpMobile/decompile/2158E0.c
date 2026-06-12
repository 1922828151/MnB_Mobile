/*
 * func-name: _ZN13rglNumber_box17create_number_boxEv
 * func-address: 0x2158e0
 * export-type: decompile
 * callers: 0x1cf54c
 * callees: 0x512bc, 0x132dac, 0x20ddf0, 0x20df1c, 0x215a38
 */

int __fastcall rglNumber_box::create_number_box(rglNumber_box *this)
{
  const float *v2; // r5
  int v4; // [sp+14h] [bp-16Ch] BYREF
  float v5; // [sp+18h] [bp-168h] BYREF
  float v6; // [sp+1Ch] [bp-164h] BYREF
  _BYTE v7[144]; // [sp+20h] [bp-160h] BYREF
  _BYTE v8[80]; // [sp+B0h] [bp-D0h] BYREF
  float v9; // [sp+144h] [bp-3Ch] BYREF
  bool v10; // [sp+14Bh] [bp-35h] BYREF
  float v11; // [sp+14Ch] [bp-34h] BYREF
  char v12; // [sp+153h] [bp-2Dh] BYREF

  v2 = (const float *)((char *)this + 656);
  v12 = 1;
  v11 = *((float *)this + 107) + 0.002;
  *((_DWORD *)this + 220) = widget_create_number_box_button(this, (const bool *)&v12, &v11, (const float *)this + 164);
  v10 = 0;
  v9 = *((float *)this + 107) + 0.002;
  *((_DWORD *)this + 221) = widget_create_number_box_button(this, &v10, &v9, v2);
  rglString::rglString((rglString *)v8, "");
  rglString::rglString((rglString *)v7, "0");
  v6 = 0.0;
  v5 = 0.0;
  v4 = *((_DWORD *)this + 167);
  *((_DWORD *)this + 219) = widget_create_text_box_simple(
                              this,
                              (const rglString *)v8,
                              (const rglString *)v7,
                              &v6,
                              &v5,
                              (const float *)this + 107,
                              v2,
                              &v4);
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v8);
  *(_BYTE *)(*((_DWORD *)this + 219) + 744) = 1;
  *(_DWORD *)(*((_DWORD *)this + 219) + 692) = *((_DWORD *)this + 173);
  *(_DWORD *)(*((_DWORD *)this + 219) + 696) = *((_DWORD *)this + 174);
  return _stack_chk_guard;
}
