/*
 * func-name: sub_51738
 * func-address: 0x51738
 * export-type: decompile
 * callers: 0x517dc
 * callees: 0xa483c, 0xa52b0
 */

int __fastcall sub_51738(_DWORD *a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r12
  char v10; // r1
  int v11; // r3
  _BYTE v12[20]; // [sp+Ch] [bp-14h] BYREF

  v2 = a1[84];
  if ( v2 > 4 )
    return 33;
  result = sub_A52B0(a1[68], v12, 1, v2, 0);
  if ( !result )
  {
    *a2 = 0;
    v6 = a1[84];
    if ( v6 > 0 )
    {
      v7 = 0;
      v8 = 0;
      do
      {
        v9 = (unsigned __int8)v12[v8];
        v10 = 8 * v8++;
        v7 |= v9 << v10;
        *a2 = v7;
        v6 = a1[84];
      }
      while ( v6 > v8 );
    }
    v11 = a1[85];
    if ( v11 != v6 )
      return sub_A483C(a1[68], v11 - v6, 1);
  }
  return result;
}
