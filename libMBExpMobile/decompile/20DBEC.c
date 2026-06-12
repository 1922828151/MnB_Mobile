/*
 * func-name: _ZN9rglString15check_int_valueERi
 * func-address: 0x20dbec
 * export-type: decompile
 * callers: 0x25ee30
 * callees: none
 */

int __fastcall rglString::check_int_value(rglString *this, int *a2)
{
  int v2; // lr
  int v3; // r12
  int v4; // r3
  char v5; // r4
  _BYTE *v6; // r2
  bool v7; // zf
  int v8; // r5
  unsigned int v9; // r2
  bool v10; // zf

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 3);
  if ( v3 >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = (_BYTE *)*((_DWORD *)this + 1);
      v7 = v4 == 0;
      if ( !v4 )
        v7 = *v6 == 45;
      if ( v7 )
      {
        v5 = 1;
      }
      else
      {
        v8 = (unsigned __int8)v6[v4];
        v9 = (unsigned __int8)(v8 - 48);
        if ( v9 > 9 )
        {
          v10 = v8 == 10;
          if ( v8 != 10 )
          {
            v9 = 0;
            v10 = v8 == 13;
          }
          if ( !v10 )
            return v9;
        }
        else
        {
          v2 = v8 + 10 * v2 - 48;
          *a2 = v2;
        }
      }
      ++v4;
    }
    while ( v4 < v3 );
    if ( (v5 & 1) != 0 )
      *a2 = -v2;
  }
  return 1;
}
