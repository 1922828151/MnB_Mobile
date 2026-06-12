/*
 * func-name: sub_6B7A8
 * func-address: 0x6b7a8
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x6b3ac, 0x6b43c, 0x9f1e0, 0xa483c
 */

int __fastcall sub_6B7A8(int a1)
{
  int v2; // r0
  int v3; // r9
  int v4; // r8
  _BYTE v6[512]; // [sp+14h] [bp-224h] BYREF
  int v7; // [sp+214h] [bp-24h] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  v7 = 0;
  v3 = sub_A483C(v2, 0, 0);
  if ( !v3 )
  {
    while ( 1 )
    {
      v4 = sub_6B43C(a1);
      if ( v4 )
        break;
      if ( sub_6B3AC(a1, (int)v6, 512, &v7) )
        return v4;
      sub_9F1E0(a1);
    }
  }
  return v3;
}
