/*
 * func-name: _ZNK14rglWidget_base14get_text_widthEv
 * func-address: 0x13512c
 * export-type: decompile
 * callers: none
 * callees: 0x136154, 0x136338
 */

float __fastcall rglWidget_base::get_text_width(rglWidget_base *this)
{
  float *v1; // r4
  float v2; // s20
  float v3; // s16
  float v4; // s18
  unsigned int v6[16382]; // [sp+8h] [bp-10038h] BYREF
  int v7; // [sp+10008h] [bp-38h] BYREF
  int v8[13]; // [sp+1000Ch] [bp-34h] BYREF

  v1 = (float *)*((_DWORD *)this + 125);
  v2 = *((float *)this + 164);
  if ( v1 )
  {
    v3 = v1[6];
    v4 = v1[8];
  }
  else
  {
    v1 = (float *)rgl_default_font;
    v3 = *(float *)(rgl_default_font + 24);
    v4 = *(float *)(rgl_default_font + 32);
  }
  sub_136154((char *)this + 504, v6, &unk_3A5FD8, v8);
  v7 = 0;
  return (float)((float)((float)(v4 * v2) / v3) * 1.001)
       * COERCE_FLOAT(rglFont::get_word_width((rglFont *)v1, v6, v8[0], &v7, v8));
}
