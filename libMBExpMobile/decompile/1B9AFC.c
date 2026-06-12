/*
 * func-name: _ZN15rglCombo_button11remove_itemERKi
 * func-address: 0x1b9afc
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x20e0d8
 */

int __fastcall rglCombo_button::remove_item(rglCombo_button *this, int *a2)
{
  int v3; // r0
  int v4; // r1
  int v5; // r0
  int v6; // r2
  int v7; // r6
  int v8; // r5
  int v9; // r0
  int v10; // r1

  v3 = *a2;
  v4 = *((_DWORD *)this + 184);
  v5 = *((_DWORD *)this + 183) + 144 * v3;
  if ( v5 + 144 == v4 )
  {
    v4 = v5 + 144;
  }
  else
  {
    v6 = v4 - (v5 + 144);
    if ( v6 >= 1 )
    {
      v7 = 954437177 * (v6 >> 4);
      do
      {
        v8 = v5 + 144;
        rglString::operator=(v5, v5 + 144);
        --v7;
        v5 = v8;
      }
      while ( v7 > 0 );
      v4 = *((_DWORD *)this + 184);
    }
  }
  *((_DWORD *)this + 184) = v4 - 144;
  rglString::~rglString((rglString *)(v4 - 144));
  v9 = *((_DWORD *)this + 174);
  *((_DWORD *)this + 174) = v9 - 1;
  v10 = v9 - 2;
  if ( *((_DWORD *)this + 172) > v9 - 2 )
    v10 = *((_DWORD *)this + 172);
  return (*(int (__fastcall **)(rglCombo_button *, int))(*(_DWORD *)this + 68))(this, v10);
}
