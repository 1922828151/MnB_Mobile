/*
 * func-name: sub_973C4
 * func-address: 0x973c4
 * export-type: decompile
 * callers: 0x3b60c
 * callees: 0x96138, 0x969b4, 0x96d0c, 0x96f48
 */

int __fastcall sub_973C4(_DWORD *a1, _DWORD *a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6)
{
  _DWORD *v7; // r7
  int v9; // r1
  _DWORD *i; // r5
  int v12; // r5
  _DWORD *v14; // [sp+Ch] [bp-2Ch] BYREF
  _DWORD *v15; // [sp+10h] [bp-28h] BYREF
  _DWORD *v16; // [sp+14h] [bp-24h] BYREF

  v7 = a2;
  v9 = a2[69] & 0x20;
  v16 = 0;
  if ( v9 )
  {
    sub_96D0C(v7, 0, 1, a6);
    for ( i = v7; !sub_96138(i, 0, &v14, 0, a6) && (v14[69] & 0x20) != 0; i = v14 )
      ;
    sub_96D0C(i, 1, 0, a6);
  }
  else
  {
    v12 = sub_969B4((int)v7, 0, 0, a6);
    if ( v12 )
      return v12;
  }
  sub_96138(a1, a3, &v16, &v15, a6);
  if ( !v16 || (v12 = sub_969B4((int)a1, (int)v16, v15, a6)) == 0 )
  {
    v12 = sub_96F48((int)a1, v7, 0, a5, 0, a6);
    if ( !v12 )
    {
      if ( a4 )
      {
        while ( !sub_96138(v7, 0, &v14, 0, a6) && (v14[69] & 0x20) != 0 )
          v7 = v14;
      }
      if ( v16 )
        return sub_96F48((int)v7, v16, 0, 0, 0, a6);
    }
  }
  return v12;
}
