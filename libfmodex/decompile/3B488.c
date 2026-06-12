/*
 * func-name: sub_3B488
 * func-address: 0x3b488
 * export-type: decompile
 * callers: 0x3c4a0, 0xa3694
 * callees: 0x11c9c
 */

int __fastcall sub_3B488(int a1, void *a2)
{
  if ( !a2 )
    return 37;
  memcpy(a2, (const void *)(a1 + 25700), 0x50u);
  return 0;
}
