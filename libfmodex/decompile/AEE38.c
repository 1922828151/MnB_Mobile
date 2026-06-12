/*
 * func-name: sub_AEE38
 * func-address: 0xaee38
 * export-type: decompile
 * callers: 0xaef30
 * callees: none
 */

int __fastcall sub_AEE38(
        int a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        unsigned int *a7,
        _DWORD *a8)
{
  int v8; // r1
  unsigned int v9; // r0
  int result; // r0
  int v11; // r6
  int v12; // r1
  int v13; // r7

  if ( a1 )
    a1 -= 28;
  v8 = a1;
  v9 = *(_DWORD *)(a1 + 724);
  if ( v9 > a3 )
  {
    if ( a4 >= v9 )
      a4 = v9;
    if ( v9 >= a4 + a3 )
    {
      v13 = *(_DWORD *)(v8 + 728);
      *a7 = a4;
      result = 0;
      *a8 = 0;
      *a5 = v13 + a3;
      *a6 = 0;
    }
    else
    {
      *a7 = v9 - a3;
      v11 = *(_DWORD *)(v8 + 724);
      result = 0;
      v12 = *(_DWORD *)(v8 + 728);
      *a8 = a3 - v11 + a4;
      *a5 = v12 + a3;
      *a6 = v12;
    }
  }
  else
  {
    result = 37;
    *a6 = 0;
    *a8 = 0;
    *a5 = 0;
    *a7 = 0;
  }
  return result;
}
