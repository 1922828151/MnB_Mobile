/*
 * func-name: _ZNK5Troop8get_nameEv
 * func-address: 0xa5254
 * export-type: decompile
 * callers: 0x97dec, 0xa2378, 0xa4c10, 0xb14cc, 0x1555e0, 0x19fd80, 0x1a2dc4, 0x260014, 0x26baf4, 0x2816d0, 0x2892cc, 0x28e84c, 0x2b2a90, 0x2b54ac, 0x2bd764, 0x2c3f78, 0x2dd700, 0x2ee8ec, 0x2f2cd4, 0x2f4e48, 0x2f74d4, 0x2f931c, 0x2fad9c, 0x2ff8b8, 0x304890, 0x33009c
 * callees: 0x20e07c, 0x20e318
 */

char *__fastcall Troop::get_name(Troop *this)
{
  int v3; // r6
  unsigned int v4; // r4
  unsigned int v5; // r7
  unsigned __int8 *v6; // r0
  int v7; // r9
  char *v8; // r11
  int v9; // r7
  int v10; // r4
  int v11; // r8
  int v12; // r7
  int v13; // r0

  if ( *(_BYTE *)this )
    return (char *)this + 4;
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 112) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (unsigned __int8 *)rglString::operator[]((char *)this + 436, v5++);
      v4 = (*v6 + 59 * v4) % 0xDF3;
    }
    while ( v5 < *((_DWORD *)this + 112) );
  }
  v7 = 3 * v4;
  v8 = (char *)&language_manager[3 * v4];
  v9 = *((_DWORD *)v8 + 1) - *(_DWORD *)v8;
  if ( v9 >= 1 )
  {
    v10 = 0;
    if ( rglString::same_as(*(rglString **)v8, (Troop *)((char *)this + 436)) )
    {
LABEL_11:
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
        v13 = rglString::same_as((rglString *)(*(_DWORD *)v8 + v11), (Troop *)((char *)this + 436));
        v11 += 144;
        if ( v13 == 1 )
          goto LABEL_11;
      }
    }
  }
  if ( !v3 )
    return (char *)this + 4;
  return (char *)v3;
}
