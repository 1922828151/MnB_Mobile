/*
 * func-name: _ZN15rglTable_widget7add_rowEv
 * func-address: 0x12ec78
 * export-type: decompile
 * callers: 0x12c630
 * callees: 0x50dac, 0x512bc, 0x133480, 0x20ddf0, 0x20df1c, 0x20e59c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglTable_widget::add_row(rglTable_widget *this)
{
  int v2; // r4
  int v3; // r6
  int v4; // r7
  void (__fastcall *v5)(int, int *); // r2
  float v6; // s2
  void (__fastcall *v7)(int, float *); // r2
  char *v8; // r0
  int *v9; // r8
  _BYTE *v10; // r10
  char *v11; // r7
  signed int v12; // r5
  int v13; // r0
  unsigned int v14; // r9
  char *v15; // r6
  int v16; // r0
  float v18[3]; // [sp+10h] [bp-158h] BYREF
  int v19; // [sp+1Ch] [bp-14Ch] BYREF
  _BYTE v20[144]; // [sp+20h] [bp-148h] BYREF
  _BYTE v21[144]; // [sp+B0h] [bp-B8h] BYREF

  v2 = operator new(0x378u);
  rglString::rglString((rglString *)v20, "_row");
  rglString::operator+(v21, (char *)this + 716, v20);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v21);
  v3 = 1;
  v4 = 0;
  *(_DWORD *)v2 = off_3D2668;
  *(_DWORD *)(v2 + 876) = 0;
  *(_BYTE *)(v2 + 881) = 1;
  rglString::~rglString((rglString *)v21);
  rglString::~rglString((rglString *)v20);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 128))(v2, (char *)this + 656);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 136))(v2, (char *)this + 668);
  v5 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v2 + 192);
  v19 = -16777216;
  v5(v2, &v19);
  v6 = *((float *)this + 165) * 1.1;
  v7 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v2 + 120);
  v18[0] = (float)(*((float *)this + 107) - *((float *)this + 1414)) + (float)(*((float *)this + 1415) * -2.0);
  v18[1] = v6;
  v7(v2, v18);
  v9 = (int *)((char *)this + 5640);
  v8 = (char *)*((_DWORD *)this + 1410);
  if ( v8 == *((char **)this + 1411) )
  {
    v10 = (_BYTE *)*((_DWORD *)this + 1409);
    v11 = 0;
    v12 = v8 - v10;
    v13 = 1;
    if ( v12 >> 2 )
      v13 = v12 >> 2;
    v14 = v13 + (v12 >> 2);
    if ( !(v14 >> 30) )
      v3 = v14 >> 30;
    if ( (v14 < v12 >> 2) | v3 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v14);
    }
    v15 = &v11[4 * (v12 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = v2;
    if ( v12 >> 2 )
      memmove(v11, v10, v12);
    if ( v10 )
      operator delete(v10);
    *((_DWORD *)this + 1409) = v11;
    *v9 = (int)(v15 + 4);
    *((_DWORD *)this + 1411) = &v11[4 * v14];
  }
  else
  {
    if ( v8 )
    {
      *(_DWORD *)v8 = v2;
      v4 = *v9;
    }
    *v9 = v4 + 4;
  }
  v16 = *((_DWORD *)this + 219);
  if ( v16 )
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v16 + 1864) + 252))(*(_DWORD *)(v16 + 1864), v2);
  return v2;
}
