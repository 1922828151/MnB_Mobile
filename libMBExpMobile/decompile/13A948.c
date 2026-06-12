/*
 * func-name: _ZN21rglGame_button_widget8set_textERK9rglString
 * func-address: 0x13a948
 * export-type: decompile
 * callers: none
 * callees: 0x136154, 0x136338, 0x20e0d8, 0x2151e8
 */

int __fastcall rglGame_button_widget::set_text(rglGame_button_widget *this, const rglString *a2, int a3)
{
  float v6; // s20
  float v7; // s16
  float *v8; // r7
  float v9; // s18
  float v10; // s22
  float v11; // s24
  float v12; // s0
  float v13; // s2
  void (__fastcall *v14)(const rglString *, float *); // r2
  void (__fastcall *v15)(const rglString *, float *); // r2
  float v17[2]; // [sp+8h] [bp-10068h] BYREF
  float v18[2]; // [sp+10h] [bp-10060h] BYREF
  unsigned int v19[16378]; // [sp+18h] [bp-10058h] BYREF
  int v20; // [sp+10018h] [bp-58h] BYREF
  int v21[21]; // [sp+1001Ch] [bp-54h] BYREF

  v6 = *((float *)a2 + 107);
  v7 = *((float *)a2 + 108);
  rglString::operator=((char *)a2 + 504, a3);
  v8 = (float *)*((_DWORD *)a2 + 125);
  v9 = v7 * 0.65;
  if ( v8 )
  {
    v10 = v8[6];
    v11 = v8[8];
  }
  else
  {
    v8 = (float *)rgl_default_font;
    v10 = *(float *)(rgl_default_font + 24);
    v11 = *(float *)(rgl_default_font + 32);
  }
  sub_136154(a3, (int)v19, &dword_3A5FD8, v21);
  v20 = 0;
  v12 = (float)((float)((float)(v9 * v11) / v10) * 1.001)
      * COERCE_FLOAT(rglFont::get_word_width((rglFont *)v8, v19, v21[0], &v20, v21));
  if ( *((_DWORD *)a2 + 182) )
    v13 = v6 * 0.58;
  else
    v13 = v6 + (float)((float)(v7 * -0.085) / 0.072);
  if ( v12 > v13 )
    v9 = v9 * (float)(v13 / v12);
  v14 = *(void (__fastcall **)(const rglString *, float *))(*(_DWORD *)a2 + 128);
  v18[0] = v9;
  v18[1] = v9;
  v14(a2, v18);
  v15 = *(void (__fastcall **)(const rglString *, float *))(*(_DWORD *)a2 + 132);
  v17[0] = 0.0;
  v17[1] = (float)(v7 * 0.5) + (float)(v9 * -0.3);
  v15(a2, v17);
  return rglWidget_base::set_text(this, a2);
}
