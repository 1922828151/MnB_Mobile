/*
 * func-name: _ZN22Presentation_container22add_combo_label_objectEv
 * func-address: 0x1cfa24
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x1320f0, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_combo_label_object(Presentation_container *this)
{
  int v2; // r0
  rglString *v3; // r5
  rglContainer_widget *v4; // r6
  int combo_label; // r0
  rglContainer_widget *v6; // r6
  int v7; // r8
  int *v8; // r0
  int v9; // r1
  char *v10; // r6
  char *v11; // r5
  void *v12; // r10
  signed int v13; // r6
  __int64 v14; // r0
  unsigned int v15; // r7
  int *v16; // r4
  int v18; // [sp+Ch] [bp-164h] BYREF
  int v19; // [sp+10h] [bp-160h] BYREF
  int v20; // [sp+14h] [bp-15Ch] BYREF
  _BYTE v21[148]; // [sp+18h] [bp-158h] BYREF
  float v22; // [sp+ACh] [bp-C4h] BYREF
  float v23; // [sp+B0h] [bp-C0h] BYREF
  float v24; // [sp+B4h] [bp-BCh] BYREF
  _BYTE v25[144]; // [sp+B8h] [bp-B8h] BYREF

  v2 = *((_DWORD *)this + 12);
  if ( v2 < 0 )
  {
    v3 = (rglString *)v25;
    v6 = (rglContainer_widget *)*((_DWORD *)this + 11);
    rglString::rglString((rglString *)v25, "combo_label");
    v24 = 0.0;
    v23 = 0.0;
    v22 = 0.02;
    combo_label = widget_create_combo_label(v6, (const rglString *)v25, &v24, &v23, &v22);
  }
  else
  {
    v3 = (rglString *)v21;
    v4 = *(rglContainer_widget **)(*(_DWORD *)(*(_DWORD *)this + 4 * v2) + 1864);
    rglString::rglString((rglString *)v21, "combo_label");
    v20 = 0;
    v19 = 0;
    v18 = 1017370378;
    combo_label = widget_create_combo_label(
                    v4,
                    (const rglString *)v21,
                    (const float *)&v20,
                    (const float *)&v19,
                    (const float *)&v18);
  }
  v7 = combo_label;
  rglString::~rglString(v3);
  v8 = (int *)*((_DWORD *)this + 1);
  if ( v8 == *((int **)this + 2) )
  {
    v12 = *(void **)this;
    v11 = 0;
    v13 = (signed int)v8 - *(_DWORD *)this;
    v14 = 0x100000001LL;
    if ( v13 >> 2 )
      HIDWORD(v14) = v13 >> 2;
    v15 = HIDWORD(v14) + (v13 >> 2);
    if ( !(v15 >> 30) )
      LODWORD(v14) = v15 >> 30;
    HIDWORD(v14) = v15 < v13 >> 2;
    if ( v14 )
      v15 = 0x3FFFFFFF;
    if ( v15 )
    {
      if ( v15 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v15);
    }
    v16 = (int *)&v11[4 * (v13 >> 2)];
    if ( v16 )
      *v16 = v7;
    if ( v13 >> 2 )
      memmove(v11, v12, v13);
    v10 = (char *)(v16 + 1);
    if ( v12 )
      operator delete(v12);
    *(_DWORD *)this = v11;
    *((_DWORD *)this + 1) = v10;
    *((_DWORD *)this + 2) = &v11[4 * v15];
  }
  else
  {
    v9 = 0;
    if ( v8 )
    {
      *v8 = v7;
      v9 = *((_DWORD *)this + 1);
    }
    v10 = (char *)(v9 + 4);
    *((_DWORD *)this + 1) = v9 + 4;
    v11 = *(char **)this;
  }
  return ((v10 - v11) >> 2) - 1;
}
