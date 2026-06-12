/*
 * func-name: sub_52560
 * func-address: 0x52560
 * export-type: decompile
 * callers: 0x54520
 * callees: none
 */

int __fastcall sub_52560(int *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r12
  int v4; // r1
  int v5; // r2
  int result; // r0

  v1 = *((unsigned __int8 *)a1 + 705);
  v2 = *a1;
  v3 = v1 & 0xF;
  v4 = v1 >> 4;
  v5 = a1[169];
  if ( !v3 )
  {
    v5 += v4;
    a1[169] = v5;
  }
  if ( !v4 )
  {
    v5 -= v3;
    a1[169] = v5;
  }
  if ( v5 <= 64 )
  {
    if ( v5 < 0 )
      a1[169] = 0;
  }
  else
  {
    a1[169] = 64;
  }
  result = 0;
  *(_BYTE *)(v2 + 524) |= 2u;
  return result;
}
