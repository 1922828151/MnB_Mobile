/*
 * func-name: _ZNK7Faction8get_nameEv
 * func-address: 0x1a30e0
 * export-type: decompile
 * callers: 0x1555e0, 0x2816d0, 0x2892cc, 0x33009c
 * callees: 0x20e07c, 0x20e318
 */

Faction *__fastcall Faction::get_name(Faction *this)
{
  Faction *v1; // r10
  int v2; // r7
  unsigned int v3; // r4
  unsigned int v4; // r6
  unsigned __int8 *v5; // r0
  int v6; // r9
  rglString **v7; // r11
  int v8; // r6
  int v9; // r4
  int v10; // r8
  int v11; // r6
  int v12; // r0

  v1 = this;
  if ( !*((_BYTE *)this + 144) )
  {
    v2 = 0;
    v3 = 0;
    if ( *((_DWORD *)this + 40) )
    {
      v4 = 0;
      v3 = 0;
      do
      {
        v5 = (unsigned __int8 *)rglString::operator[]((char *)v1 + 148, v4++);
        v3 = (*v5 + 59 * v3) % 0xDF3;
      }
      while ( v4 < *((_DWORD *)v1 + 40) );
    }
    v6 = 3 * v3;
    v7 = (rglString **)&language_manager[3 * v3];
    v8 = v7[1] - *v7;
    if ( v8 >= 1 )
    {
      v9 = 0;
      if ( rglString::same_as(*v7, (Faction *)((char *)v1 + 148)) )
      {
LABEL_10:
        v2 = language_manager[v6 + 10713] + 144 * v9;
      }
      else
      {
        v10 = 144;
        v11 = 954437177 * (v8 >> 4);
        while ( 1 )
        {
          ++v9;
          v2 = 0;
          if ( v9 >= v11 )
            break;
          v12 = rglString::same_as((rglString *)((char *)*v7 + v10), (Faction *)((char *)v1 + 148));
          v10 += 144;
          if ( v12 == 1 )
            goto LABEL_10;
        }
      }
    }
    if ( v2 )
      return (Faction *)v2;
  }
  return v1;
}
