/*
 * func-name: sub_3C168
 * func-address: 0x3c168
 * export-type: decompile
 * callers: 0xa334c
 * callees: 0x279ec, 0x28f14, 0x2914c
 */

int __fastcall sub_3C168(int a1, float a2)
{
  int result; // r0
  _DWORD *v4; // r4
  int v5; // r3
  int v6; // r4
  bool v7; // zf

  if ( a2 <= 0.0 )
    return 37;
  result = sub_279EC(a1 + 24448, a2);
  if ( !result )
  {
    v4 = *(_DWORD **)(a1 + 24444);
    if ( v4 )
    {
      do
      {
        sub_28F14((int)v4);
        v5 = v4[1];
        v4 = (_DWORD *)(v5 - 4);
        if ( !v5 )
          v4 = 0;
      }
      while ( v4 != *(_DWORD **)(a1 + 24444) );
      do
      {
        result = sub_2914C(v4);
        if ( result )
          break;
        v6 = v4[1];
        v7 = v6 == 0;
        v4 = (_DWORD *)(v6 - 4);
        if ( v7 )
          v4 = 0;
      }
      while ( v4 != *(_DWORD **)(a1 + 24444) );
    }
  }
  return result;
}
