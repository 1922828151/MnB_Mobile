/*
 * func-name: _ZNK5Party8get_nameEv
 * func-address: 0x1a0fc0
 * export-type: decompile
 * callers: 0x1555e0, 0x1b4e2c, 0x2816d0, 0x2892cc, 0x2f78c8, 0x325d90, 0x32f6fc, 0x33009c
 * callees: 0x20e07c, 0x20e318
 */

char *__fastcall Party::get_name(Party *this)
{
  int v3; // r6
  unsigned int v4; // r4
  unsigned int v5; // r7
  unsigned __int8 *v6; // r0
  int v7; // r9
  rglString **v8; // r11
  int v9; // r7
  int v10; // r4
  int v11; // r8
  int v12; // r7
  int v13; // r0

  if ( byte_451428 )
    return (char *)this + 160;
  if ( *((_BYTE *)this + 156) )
    return (char *)this + 12;
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 43) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (unsigned __int8 *)rglString::operator[]((char *)this + 160, v5++);
      v4 = (*v6 + 59 * v4) % 0xDF3;
    }
    while ( v5 < *((_DWORD *)this + 43) );
  }
  v7 = 3 * v4;
  v8 = (rglString **)&language_manager[3 * v4];
  v9 = v8[1] - *v8;
  if ( v9 >= 1 )
  {
    v10 = 0;
    if ( rglString::same_as(*v8, (Party *)((char *)this + 160)) )
    {
LABEL_13:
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
        v13 = rglString::same_as((rglString *)((char *)*v8 + v11), (Party *)((char *)this + 160));
        v11 += 144;
        if ( v13 == 1 )
          goto LABEL_13;
      }
    }
  }
  if ( !v3 )
    return (char *)this + 12;
  return (char *)v3;
}
