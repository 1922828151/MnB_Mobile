/*
 * func-name: sub_279EC
 * func-address: 0x279ec
 * export-type: decompile
 * callers: 0x3c168
 * callees: 0x2c254
 */

int __fastcall sub_279EC(int a1, float a2)
{
  int v2; // r3

  if ( *(float *)(a1 + 356) != a2 )
  {
    v2 = *(_DWORD *)(a1 + 344);
    *(float *)(a1 + 356) = a2;
    if ( v2 )
      sub_2C254(v2);
  }
  return 0;
}
