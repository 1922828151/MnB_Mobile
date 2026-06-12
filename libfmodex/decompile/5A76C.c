/*
 * func-name: sub_5A76C
 * func-address: 0x5a76c
 * export-type: decompile
 * callers: 0x5b210
 * callees: none
 */

int __fastcall sub_5A76C(int a1, int a2, int a3)
{
  float v4; // s15
  bool v5; // nf

  if ( a2 == 0x80000000 )
    return 0;
  v4 = (float)((float)((float)a2 * 0.000000012716) + 10.0) * 8.5333;
  if ( v4 < 0.0 )
    v4 = 0.0;
  v5 = v4 < 128.0;
  if ( v4 >= 128.0 )
    a3 = 127;
  else
    LODWORD(v4) = (int)v4;
  if ( v5 )
    a3 = LODWORD(v4);
  return dword_EC7DC[a3];
}
