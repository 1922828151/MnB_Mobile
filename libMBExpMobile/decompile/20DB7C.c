/*
 * func-name: _ZN9rglString13get_int_valueEv
 * func-address: 0x20db7c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::get_int_value(rglString *this)
{
  int v1; // r2
  int v2; // r1
  char v3; // lr
  int v4; // r12
  int v5; // r2
  _BYTE *v6; // r3
  bool v7; // zf

  v1 = *((_DWORD *)this + 3);
  v2 = 0;
  v3 = 0;
  if ( v1 >= 1 )
  {
    v4 = -v1;
    v5 = 0;
    v2 = 0;
    v3 = 0;
    do
    {
      v6 = (_BYTE *)*((_DWORD *)this + 1);
      v7 = v5 == 0;
      if ( !v5 )
        v7 = *v6 == 45;
      if ( v7 )
        v3 = 1;
      else
        v2 = (unsigned __int8)v6[-v5] + 10 * v2 - 48;
      --v5;
    }
    while ( v4 != v5 );
  }
  if ( (v3 & 1) != 0 )
    return -v2;
  return v2;
}
