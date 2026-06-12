/*
 * func-name: _ZN10rglListbox11clear_itemsEv
 * func-address: 0x1b5c8c
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c
 */

int __fastcall rglListbox::clear_items(rglListbox *this)
{
  rglString *v2; // r6
  rglString *v3; // r7
  rglString *v4; // r5
  int result; // r0

  v2 = (rglString *)*((_DWORD *)this + 221);
  v3 = (rglString *)*((_DWORD *)this + 222);
  if ( v3 != v2 )
  {
    v4 = (rglString *)*((_DWORD *)this + 221);
    do
    {
      rglString::~rglString(v4);
      v4 = (rglString *)((char *)v4 + 144);
    }
    while ( v3 != v4 );
  }
  result = 0;
  *((_DWORD *)this + 222) = v2;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_BYTE *)this + 964) = 0;
  return result;
}
