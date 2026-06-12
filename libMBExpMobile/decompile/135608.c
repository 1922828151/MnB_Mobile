/*
 * func-name: _ZN19rglContainer_widget9add_childEP14rglWidget_base
 * func-address: 0x135608
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglContainer_widget::add_child(rglContainer_widget *this, rglWidget_base *a2)
{
  char *v4; // r0
  int v5; // r1
  _BYTE *v6; // r9
  char *v7; // r7
  signed int v8; // r4
  __int64 v9; // r0
  unsigned int v10; // r6
  char *v11; // r10

  v4 = (char *)*((_DWORD *)this + 216);
  if ( v4 == *((char **)this + 217) )
  {
    v6 = (_BYTE *)*((_DWORD *)this + 215);
    v7 = 0;
    v8 = v4 - v6;
    v9 = 0x100000001LL;
    if ( v8 >> 2 )
      HIDWORD(v9) = v8 >> 2;
    v10 = HIDWORD(v9) + (v8 >> 2);
    if ( !(v10 >> 30) )
      LODWORD(v9) = v10 >> 30;
    HIDWORD(v9) = v10 < v8 >> 2;
    if ( v9 )
      v10 = 0x3FFFFFFF;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v10);
    }
    v11 = &v7[4 * (v8 >> 2)];
    if ( v11 )
      *(_DWORD *)v11 = a2;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    if ( v6 )
      operator delete(v6);
    *((_DWORD *)this + 215) = v7;
    *((_DWORD *)this + 216) = v11 + 4;
    *((_DWORD *)this + 217) = &v7[4 * v10];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = *((_DWORD *)this + 216);
    }
    *((_DWORD *)this + 216) = v5 + 4;
  }
  *((_DWORD *)a2 + 170) = this;
  return (*(int (__fastcall **)(rglContainer_widget *, rglWidget_base *))(*(_DWORD *)this + 112))(this, a2);
}
