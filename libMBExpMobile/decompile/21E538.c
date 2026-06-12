/*
 * func-name: _ZN13rglTab_widget8add_itemERK9rglStringi
 * func-address: 0x21e538
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x21e67c, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglTab_widget::add_item(rglTab_widget *this, const rglString *a2, int a3)
{
  int v4; // r5
  int tab_item; // r8
  char *v6; // r0
  char *result; // r0
  _BYTE *v8; // r9
  char *v9; // r7
  signed int v10; // r6
  __int64 v11; // r0
  unsigned int v12; // r5
  char *v13; // r10

  *((_DWORD *)this + 224) = a3;
  v4 = 0;
  tab_item = create_tab_item(
               this,
               a2,
               *((_DWORD *)this + 223) == a3,
               *((float *)this + 225) * (float)(unsigned int)((*((_DWORD *)this + 221) - *((_DWORD *)this + 220)) >> 2),
               0.0,
               0.025,
               a3);
  v6 = (char *)*((_DWORD *)this + 221);
  if ( v6 == *((char **)this + 222) )
  {
    v8 = (_BYTE *)*((_DWORD *)this + 220);
    v9 = 0;
    v10 = v6 - v8;
    v11 = 0x100000001LL;
    if ( v10 >> 2 )
      HIDWORD(v11) = v10 >> 2;
    v12 = HIDWORD(v11) + (v10 >> 2);
    if ( !(v12 >> 30) )
      LODWORD(v11) = v12 >> 30;
    HIDWORD(v11) = v12 < v10 >> 2;
    if ( v11 )
      v12 = 0x3FFFFFFF;
    if ( v12 )
    {
      if ( v12 >= 0x40000000 )
        sub_3890B0();
      v9 = (char *)operator new(4 * v12);
    }
    v13 = &v9[4 * (v10 >> 2)];
    if ( v13 )
      *(_DWORD *)v13 = tab_item;
    if ( v10 >> 2 )
      memmove(v9, v8, v10);
    if ( v8 )
      operator delete(v8);
    *((_DWORD *)this + 220) = v9;
    result = &v9[4 * v12];
    *((_DWORD *)this + 221) = v13 + 4;
    *((_DWORD *)this + 222) = result;
  }
  else
  {
    if ( v6 )
    {
      *(_DWORD *)v6 = tab_item;
      v4 = *((_DWORD *)this + 221);
    }
    result = (char *)(v4 + 4);
    *((_DWORD *)this + 221) = v4 + 4;
  }
  return result;
}
