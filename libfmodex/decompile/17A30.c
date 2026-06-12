/*
 * func-name: sub_17A30
 * func-address: 0x17a30
 * export-type: decompile
 * callers: 0x17b14
 * callees: 0xaa5bc, 0xaa9b4, 0xadc14
 */

int __fastcall sub_17A30(int a1, int a2)
{
  int v4; // r5
  _BYTE v6[280]; // [sp+18h] [bp-118h] BYREF

  v4 = sub_ADC14(a1 + 324, 0);
  if ( !v4 )
  {
    sub_AA5BC(v6, 256, "FMOD nonblocking thread (%d)", *(_DWORD *)(a1 + 332));
    v4 = sub_AA9B4(a1 + 12, v6, sub_177E8, a1, 1, 0, *(_DWORD *)(a2 + 22064), 1, 0, a2);
    if ( !v4 )
      *(_BYTE *)(a1 + 308) = 1;
  }
  return v4;
}
