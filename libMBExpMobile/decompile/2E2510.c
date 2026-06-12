/*
 * func-name: _ZNK14Game_menu_item13get_door_nameEv
 * func-address: 0x2e2510
 * export-type: decompile
 * callers: 0x2dd700
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e07c, 0x20e318, 0x20e59c
 */

char *__fastcall Game_menu_item::get_door_name(Game_menu_item *this)
{
  int v2; // r5
  unsigned int v3; // r6
  unsigned int v4; // r7
  unsigned __int8 *v5; // r0
  int v6; // r11
  rglString **v7; // r4
  int v8; // r6
  int v9; // r7
  int v10; // r9
  _BOOL4 v11; // r0
  _BYTE v14[144]; // [sp+8h] [bp-148h] BYREF
  _DWORD v15[3]; // [sp+98h] [bp-B8h] BYREF
  unsigned int v16; // [sp+A4h] [bp-ACh]

  rglString::rglString((rglString *)v14, "_door");
  rglString::operator+(v15, (int)this + 288, (int)v14);
  v2 = 0;
  v3 = 0;
  if ( v16 )
  {
    v4 = 0;
    v3 = 0;
    do
    {
      v5 = (unsigned __int8 *)rglString::operator[]((int)v15, v4++);
      v3 = (*v5 + 59 * v3) % 0xDF3;
    }
    while ( v4 < v16 );
  }
  v6 = 3 * v3;
  v7 = (rglString **)&language_manager[3 * v3];
  v8 = v7[1] - *v7;
  if ( v8 >= 1 )
  {
    v9 = 0;
    if ( rglString::same_as(*v7, (const rglString *)v15) )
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
        v11 = rglString::same_as((rglString *)((char *)*v7 + v10), (const rglString *)v15);
        v10 += 144;
        if ( v11 )
          goto LABEL_9;
      }
    }
  }
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v14);
  if ( !v2 )
    return (char *)this + 144;
  return (char *)v2;
}
