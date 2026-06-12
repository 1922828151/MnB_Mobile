/*
 * func-name: _ZN14String_manager10get_stringEii
 * func-address: 0x196604
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1be2c0, 0x20ddf0, 0x20de90
 */

rglString *__fastcall String_manager::get_string(String_manager *this, int *a2, int a3, int a4)
{
  bool v5; // cc
  int v6; // r0
  const rglString *text; // r1
  bool v8; // cc
  const char *v9; // r1
  bool v10; // cc

  if ( a4 == 22 )
  {
    v5 = a3 <= 0;
    if ( a3 >= 0 )
      v5 = a2[3] <= a3;
    if ( !v5 )
    {
      v6 = a2[1];
LABEL_24:
      text = (const rglString *)Game_string::get_text((Game_string *)(v6 + 288 * a3));
      return rglString::rglString(this, text);
    }
    v9 = "Invalid Quick-String!";
    return rglString::rglString(this, v9);
  }
  if ( a4 )
  {
    if ( a4 == 3 )
    {
      v8 = a3 <= 0;
      if ( a3 >= 0 )
        v8 = a2[2] <= a3;
      if ( v8 )
      {
        v9 = "Unexisting String!";
        return rglString::rglString(this, v9);
      }
    }
    else
    {
      v10 = a3 <= 0;
      if ( a3 >= 0 )
        v10 = a2[2] <= a3;
      if ( v10 )
      {
        v9 = "Unexisting String!";
        return rglString::rglString(this, v9);
      }
    }
    v6 = *a2;
    goto LABEL_24;
  }
  if ( (unsigned int)a3 > 0x7F )
  {
    v9 = "Invalid String-register!";
    return rglString::rglString(this, v9);
  }
  text = (const rglString *)((char *)&basic_game + 144 * a3 + 11288);
  return rglString::rglString(this, text);
}
