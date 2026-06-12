/*
 * func-name: _ZN22Presentation_container26add_text_box_simple_objectEv
 * func-address: 0x1cf080
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x132dac, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_text_box_simple_object(Presentation_container *this)
{
  int v2; // r0
  rglString *v3; // r9
  rglContainer_widget *v4; // r6
  rglString *v5; // r7
  int v6; // r0
  rglContainer_widget *v7; // r6
  int v8; // r8
  int *v9; // r0
  int v10; // r1
  char *v11; // r5
  char *v12; // r6
  void *v13; // r9
  signed int v14; // r5
  __int64 v15; // r0
  unsigned int v16; // r4
  int *v17; // r7
  int v19; // [sp+14h] [bp-294h] BYREF
  int v20; // [sp+18h] [bp-290h] BYREF
  int v21; // [sp+1Ch] [bp-28Ch] BYREF
  int v22; // [sp+20h] [bp-288h] BYREF
  int v23; // [sp+24h] [bp-284h] BYREF
  _BYTE v24[144]; // [sp+28h] [bp-280h] BYREF
  _BYTE v25[148]; // [sp+B8h] [bp-1F0h] BYREF
  int v26; // [sp+14Ch] [bp-15Ch] BYREF
  float v27; // [sp+150h] [bp-158h] BYREF
  float v28; // [sp+154h] [bp-154h] BYREF
  float v29; // [sp+158h] [bp-150h] BYREF
  float v30; // [sp+15Ch] [bp-14Ch] BYREF
  _BYTE v31[144]; // [sp+160h] [bp-148h] BYREF
  _BYTE v32[144]; // [sp+1F0h] [bp-B8h] BYREF

  v2 = *((_DWORD *)this + 12);
  if ( v2 < 0 )
  {
    v3 = (rglString *)v32;
    v7 = (rglContainer_widget *)*((_DWORD *)this + 11);
    rglString::rglString((rglString *)v32, "");
    v5 = (rglString *)v31;
    rglString::rglString((rglString *)v31, "");
    v28 = 0.2;
    v27 = 0.02;
    v30 = 0.0;
    v29 = 0.0;
    v26 = 0;
    v6 = widget_create_text_box_simple(v7, (const rglString *)v32, (const rglString *)v31, &v30, &v29, &v28, &v27, &v26);
  }
  else
  {
    v3 = (rglString *)v25;
    v4 = *(rglContainer_widget **)(*(_DWORD *)(*(_DWORD *)this + 4 * v2) + 1864);
    rglString::rglString((rglString *)v25, "");
    v5 = (rglString *)v24;
    rglString::rglString((rglString *)v24, "");
    v21 = 1045220557;
    v20 = 1017370378;
    v23 = 0;
    v22 = 0;
    v19 = 0;
    v6 = widget_create_text_box_simple(
           v4,
           (const rglString *)v25,
           (const rglString *)v24,
           (float *)&v23,
           (float *)&v22,
           (const float *)&v21,
           (const float *)&v20,
           &v19);
  }
  v8 = v6;
  rglString::~rglString(v5);
  rglString::~rglString(v3);
  v9 = (int *)*((_DWORD *)this + 1);
  if ( v9 == *((int **)this + 2) )
  {
    v13 = *(void **)this;
    v12 = 0;
    v14 = (signed int)v9 - *(_DWORD *)this;
    v15 = 0x100000001LL;
    if ( v14 >> 2 )
      HIDWORD(v15) = v14 >> 2;
    v16 = HIDWORD(v15) + (v14 >> 2);
    if ( !(v16 >> 30) )
      LODWORD(v15) = v16 >> 30;
    HIDWORD(v15) = v16 < v14 >> 2;
    if ( v15 )
      v16 = 0x3FFFFFFF;
    if ( v16 )
    {
      if ( v16 >= 0x40000000 )
        sub_3890B0();
      v12 = (char *)operator new(4 * v16);
    }
    v17 = (int *)&v12[4 * (v14 >> 2)];
    if ( v17 )
      *v17 = v8;
    if ( v14 >> 2 )
      memmove(v12, v13, v14);
    v11 = (char *)(v17 + 1);
    if ( v13 )
      operator delete(v13);
    *(_DWORD *)this = v12;
    *((_DWORD *)this + 1) = v11;
    *((_DWORD *)this + 2) = &v12[4 * v16];
  }
  else
  {
    v10 = 0;
    if ( v9 )
    {
      *v9 = v8;
      v10 = *((_DWORD *)this + 1);
    }
    v11 = (char *)(v10 + 4);
    *((_DWORD *)this + 1) = v10 + 4;
    v12 = *(char **)this;
  }
  return ((v11 - v12) >> 2) - 1;
}
