/*
 * func-name: _ZN13rglTable_cell14set_value_textERK9rglString
 * func-address: 0x13b88c
 * export-type: decompile
 * callers: 0x12c630
 * callees: 0x512bc, 0x136154, 0x136338, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e70c, 0x210340
 */

int __fastcall rglTable_cell::set_value_text(float **this, const rglString *a2)
{
  float *v3; // r5
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s16
  float v8; // s2
  int v9; // r0
  float v10; // s0
  int *v11; // r5
  float *v12; // r8
  int v13; // r9
  float *v14; // r10
  float v15; // s20
  rglFont *v16; // r5
  float v17; // s16
  float v18; // s18
  float v19; // s16
  float v20; // s18
  float v21; // s20
  void (__fastcall *v22)(char *, rglTable_cell *, int *); // r3
  char *v23; // r0
  int *v24; // r2
  rglTable_cell *v25; // r1
  int v27; // [sp+14h] [bp-102BCh]
  char v29; // [sp+20h] [bp-102B0h] BYREF
  char v30; // [sp+28h] [bp-102A8h] BYREF
  char v31; // [sp+30h] [bp-102A0h] BYREF
  _BYTE v32[144]; // [sp+38h] [bp-10298h] BYREF
  int v33; // [sp+C8h] [bp-10208h]
  int v34; // [sp+CCh] [bp-10204h] BYREF
  _BYTE v35[144]; // [sp+D0h] [bp-10200h] BYREF
  _BYTE v36[144]; // [sp+160h] [bp-10170h] BYREF
  int v37[3]; // [sp+1F0h] [bp-100E0h] BYREF
  int v38; // [sp+1FCh] [bp-100D4h]
  unsigned int v39[16223]; // [sp+284h] [bp-1004Ch] BYREF
  int v40; // [sp+10284h] [bp-4Ch] BYREF
  int v41[18]; // [sp+10288h] [bp-48h] BYREF

  rglString::rglString((rglString *)v37, a2);
  (*((void (__fastcall **)(float **))*this + 53))(this);
  v3 = this[125];
  if ( v3 )
  {
    v4 = v3[6];
    v5 = v3[8];
    v6 = *((float *)this + 164);
  }
  else
  {
    v6 = *((float *)this + 164);
    v3 = (float *)rgl_default_font;
    v4 = *(float *)(rgl_default_font + 24);
    v5 = *(float *)(rgl_default_font + 32);
  }
  sub_136154((int)v37, (int)v39, &dword_3A5FD8, v41);
  v40 = 0;
  v7 = (float)((float)((float)(v5 * v6) / v4) * 1.001)
     * COERCE_FLOAT(rglFont::get_word_width((rglFont *)v3, v39, v41[0], &v40, v41));
  v8 = *((float *)this + 162);
  v9 = 0;
  v10 = *((float *)this + 107);
  if ( (float)(v7 + v8) > v10 )
  {
    rglString::rglString((rglString *)v36, "...");
    rglString::append((rglString *)v37, (const rglString *)v36);
    rglString::~rglString((rglString *)v36);
    v10 = *((float *)this + 107);
    v9 = 1;
    v8 = *((float *)this + 162);
  }
  v27 = v9;
  if ( (float)(v7 + v8) > v10 )
  {
    v11 = v37;
    do
    {
      if ( v38 < 5 )
        break;
      v33 = v38 - 4;
      v34 = 0;
      rglString::get_substring((rglString *)v35, v11, &v34);
      rglString::operator=(v11, v35);
      rglString::~rglString((rglString *)v35);
      rglString::rglString((rglString *)v32, "...");
      rglString::append((rglString *)v11, (const rglString *)v32);
      rglString::~rglString((rglString *)v32);
      v12 = (float *)this;
      v13 = (int)v11;
      v14 = this[125];
      if ( v14 )
      {
        v19 = v14[6];
        v20 = v14[8];
        v21 = v12[164];
        sub_136154((int)v11, (int)v39, &dword_3A5FD8, v41);
        v40 = 0;
        v7 = (float)((float)((float)(v20 * v21) / v19) * 1.001)
           * COERCE_FLOAT(rglFont::get_word_width((rglFont *)v14, v39, v41[0], &v40, v41));
      }
      else
      {
        v15 = v12[164];
        v16 = (rglFont *)rgl_default_font;
        v17 = *(float *)(rgl_default_font + 24);
        v18 = *(float *)(rgl_default_font + 32);
        sub_136154(v13, (int)v39, &dword_3A5FD8, v41);
        v40 = 0;
        v7 = (float)((float)((float)(v18 * v15) / v17) * 1.001)
           * COERCE_FLOAT(rglFont::get_word_width(v16, v39, v41[0], &v40, v41));
      }
      this = (float **)v12;
      v11 = (int *)v13;
      v10 = v12[107];
    }
    while ( (float)(v7 + v12[162]) > v10 );
  }
  if ( v27 == 1 )
  {
    v22 = (void (__fastcall *)(char *, rglTable_cell *, int *))*((_DWORD *)*this + 51);
    if ( v7 <= v10 )
    {
      v23 = &v30;
      v24 = v37;
      v25 = (rglTable_cell *)this;
      goto LABEL_19;
    }
    v23 = &v31;
  }
  else
  {
    v22 = (void (__fastcall *)(char *, rglTable_cell *, int *))*((_DWORD *)*this + 51);
    v23 = &v29;
  }
  v24 = (int *)a2;
  v25 = (rglTable_cell *)this;
LABEL_19:
  v22(v23, v25, v24);
  rglString::~rglString((rglString *)v37);
  return _stack_chk_guard;
}
