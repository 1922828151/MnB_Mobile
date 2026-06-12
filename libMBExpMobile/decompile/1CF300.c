/*
 * func-name: _ZN22Presentation_container21add_number_box_objectEii
 * func-address: 0x1cf300
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x1cf54c, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_number_box_object(Presentation_container *this, int a2, int a3)
{
  int v4; // r0
  const rglString *v5; // r5
  rglContainer_widget *v6; // r6
  const float *v7; // r1
  int *v8; // r0
  const float *v9; // r2
  const float *v10; // r3
  const float *v11; // r7
  int v12; // r8
  _DWORD *v13; // r0
  int v14; // r1
  char *v15; // r6
  char *v16; // r5
  void *v17; // r11
  signed int v18; // r6
  __int64 v19; // r0
  unsigned int v20; // r4
  char *v21; // r7
  int v23; // [sp+1Ch] [bp-17Ch] BYREF
  float v24; // [sp+20h] [bp-178h] BYREF
  float v25; // [sp+24h] [bp-174h] BYREF
  float v26; // [sp+28h] [bp-170h] BYREF
  float v27; // [sp+2Ch] [bp-16Ch] BYREF
  _BYTE v28[148]; // [sp+30h] [bp-168h] BYREF
  int v29; // [sp+C4h] [bp-D4h] BYREF
  int v30; // [sp+C8h] [bp-D0h] BYREF
  int v31; // [sp+CCh] [bp-CCh] BYREF
  int v32; // [sp+D0h] [bp-C8h] BYREF
  int v33; // [sp+D4h] [bp-C4h] BYREF
  _BYTE v34[144]; // [sp+D8h] [bp-C0h] BYREF
  int v35; // [sp+168h] [bp-30h] BYREF
  int v36; // [sp+16Ch] [bp-2Ch] BYREF

  v36 = a2;
  v35 = a3;
  v4 = *((_DWORD *)this + 12);
  if ( v4 < 0 )
  {
    v5 = (const rglString *)v34;
    v6 = (rglContainer_widget *)*((_DWORD *)this + 11);
    rglString::rglString((rglString *)v34, "number_box");
    v33 = 0;
    v31 = 1028443341;
    v32 = 0;
    v30 = 1017370378;
    v7 = (const float *)&v30;
    v29 = 0;
    v8 = &v29;
    v9 = (const float *)&v31;
    v10 = (const float *)&v32;
    v11 = (const float *)&v33;
  }
  else
  {
    v5 = (const rglString *)v28;
    v6 = *(rglContainer_widget **)(*(_DWORD *)(*(_DWORD *)this + 4 * v4) + 1864);
    rglString::rglString((rglString *)v28, "number_box");
    v27 = 0.0;
    v25 = 0.05;
    v26 = 0.0;
    v24 = 0.02;
    v7 = &v24;
    v23 = 0;
    v8 = &v23;
    v9 = &v25;
    v10 = &v26;
    v11 = &v27;
  }
  v12 = widget_create_number_box(v6, v5, &v36, &v35, v11, v10, v9, v7, v8);
  rglString::~rglString(v5);
  v13 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v13 == *((_DWORD **)this + 2) )
  {
    v17 = *(void **)this;
    v16 = 0;
    v18 = (signed int)v13 - *(_DWORD *)this;
    v19 = 0x100000001LL;
    if ( v18 >> 2 )
      HIDWORD(v19) = v18 >> 2;
    v20 = HIDWORD(v19) + (v18 >> 2);
    if ( !(v20 >> 30) )
      LODWORD(v19) = v20 >> 30;
    HIDWORD(v19) = v20 < v18 >> 2;
    if ( v19 )
      v20 = 0x3FFFFFFF;
    if ( v20 )
    {
      if ( v20 >= 0x40000000 )
        sub_3890B0();
      v16 = (char *)operator new(4 * v20);
    }
    v21 = &v16[4 * (v18 >> 2)];
    if ( v21 )
      *(_DWORD *)v21 = v12;
    if ( v18 >> 2 )
      memmove(v16, v17, v18);
    v15 = v21 + 4;
    if ( v17 )
      operator delete(v17);
    *(_DWORD *)this = v16;
    *((_DWORD *)this + 1) = v15;
    *((_DWORD *)this + 2) = &v16[4 * v20];
  }
  else
  {
    v14 = 0;
    if ( v13 )
    {
      *v13 = v12;
      v14 = *((_DWORD *)this + 1);
    }
    v15 = (char *)(v14 + 4);
    *((_DWORD *)this + 1) = v14 + 4;
    v16 = *(char **)this;
  }
  return ((v15 - v16) >> 2) - 1;
}
