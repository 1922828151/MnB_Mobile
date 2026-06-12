/*
 * func-name: _ZNK9Item_kind15get_plural_nameEv
 * func-address: 0x1ac960
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e07c, 0x20e318, 0x20e59c
 */

Item_kind *__fastcall Item_kind::get_plural_name(Item_kind *this)
{
  int v2; // r7
  unsigned int v3; // r5
  unsigned int v4; // r6
  unsigned __int8 *v5; // r0
  int v6; // r11
  rglString **v7; // r4
  int v8; // r5
  int v9; // r6
  int v10; // r9
  int v11; // r0
  _BYTE v13[144]; // [sp+8h] [bp-148h] BYREF
  _BYTE v14[12]; // [sp+98h] [bp-B8h] BYREF
  unsigned int v15; // [sp+A4h] [bp-ACh]

  rglString::rglString((rglString *)v13, "_pl");
  rglString::operator+(v14, (char *)this + 288, v13);
  v2 = 0;
  v3 = 0;
  if ( v15 )
  {
    v4 = 0;
    v3 = 0;
    do
    {
      v5 = (unsigned __int8 *)rglString::operator[](v14, v4++);
      v3 = (*v5 + 59 * v3) % 0xDF3;
    }
    while ( v4 < v15 );
  }
  v6 = 3 * v3;
  v7 = (rglString **)&language_manager[3 * v3];
  v8 = v7[1] - *v7;
  if ( v8 >= 1 )
  {
    v9 = 0;
    if ( rglString::same_as(*v7, (const rglString *)v14) )
    {
LABEL_9:
      v2 = language_manager[v6 + 10713] + 144 * v9;
    }
    else
    {
      v10 = 144;
      while ( 1 )
      {
        ++v9;
        v2 = 0;
        if ( v9 >= 954437177 * (v8 >> 4) )
          break;
        v11 = rglString::same_as((rglString *)((char *)*v7 + v10), (const rglString *)v14);
        v10 += 144;
        if ( v11 == 1 )
          goto LABEL_9;
      }
    }
  }
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v13);
  if ( v2 )
    return (Item_kind *)v2;
  return this;
}
