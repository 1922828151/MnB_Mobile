/*
 * func-name: _ZNK14Party_template8get_nameEv
 * func-address: 0x1b4cf8
 * export-type: decompile
 * callers: 0x1b3f0c, 0x3331c8
 * callees: 0x20e07c, 0x20e318
 */

Party_template *__fastcall Party_template::get_name(Party_template *this)
{
  Party_template *v1; // r10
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
  v2 = (Party_template *)((char *)this + 144);
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 39) )
  {
    v5 = 0;
    v4 = 0;
    do
    {
      v6 = (unsigned __int8 *)rglString::operator[](v2, v5++);
      v4 = (*v6 + 59 * v4) % 0xDF3;
    }
    while ( v5 < *((_DWORD *)v1 + 39) );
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
    return (Party_template *)v3;
  return v1;
}
