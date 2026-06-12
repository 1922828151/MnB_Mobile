/*
 * func-name: _ZNK9Info_page8get_nameEv
 * func-address: 0x1acb14
 * export-type: decompile
 * callers: 0x1555e0, 0x2816d0, 0x2892cc
 * callees: 0x20e07c, 0x20e318
 */

Info_page *__fastcall Info_page::get_name(Info_page *this)
{
  Info_page *v1; // r10
  const rglString *v2; // r5
  int v3; // r7
  unsigned int v4; // r4
  unsigned int v5; // r6
  unsigned __int8 *v6; // r0
  int v7; // r9
  rglString **v8; // r11
  int v9; // r6
  int v10; // r4
  int v11; // r8
  int v12; // r6
  int v13; // r0

  v1 = this;
  v2 = (Info_page *)((char *)this + 288);
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 75) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (unsigned __int8 *)rglString::operator[](v2, v5++);
      v4 = (*v6 + 59 * v4) % 0xDF3;
    }
    while ( v5 < *((_DWORD *)v1 + 75) );
  }
  v7 = 3 * v4;
  v8 = (rglString **)&language_manager[3 * v4];
  v9 = v8[1] - *v8;
  if ( v9 >= 1 )
  {
    v10 = 0;
    if ( rglString::same_as(*v8, v2) )
    {
LABEL_9:
      v3 = language_manager[v7 + 10713] + 144 * v10;
    }
    else
    {
      v11 = 144;
      v12 = 954437177 * (v9 >> 4);
      while ( 1 )
      {
        ++v10;
        v3 = 0;
        if ( v10 >= v12 )
          break;
        v13 = rglString::same_as((rglString *)((char *)*v8 + v11), v2);
        v11 += 144;
        if ( v13 == 1 )
          goto LABEL_9;
      }
    }
  }
  if ( v3 )
    return (Info_page *)v3;
  return v1;
}
