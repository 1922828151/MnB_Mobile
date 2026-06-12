/*
 * func-name: sub_39C864
 * func-address: 0x39c864
 * export-type: decompile
 * callers: 0x376efc, 0x39c94c
 * callees: 0x376224, 0x39ff84
 */

int __fastcall sub_39C864(int a1, int a2)
{
  int v3; // r0

  v3 = a2;
  if ( a2 )
    v3 = 1;
  *(_DWORD *)(a1 + 4) = v3;
  *(_DWORD *)a1 = off_3D6CA8;
  *(_DWORD *)(a1 + 8) = sub_376224();
  *(_BYTE *)(a1 + 12) = 0;
  sub_39FF84(a1);
  return a1;
}
