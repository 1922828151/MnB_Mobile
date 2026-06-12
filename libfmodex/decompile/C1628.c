/*
 * func-name: sub_C1628
 * func-address: 0xc1628
 * export-type: decompile
 * callers: 0xc3b14, 0xc3f68
 * callees: 0xbb034, 0xbb328
 */

int __fastcall sub_C1628(void *a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0
  int v6; // r6
  int v7; // r0

  v2 = a2[22];
  if ( v2 > 3 )
    return 0;
  if ( v2 != 3 )
    return -129;
  if ( a2[1] )
  {
    v6 = (int)(a2 + 118);
    v7 = sub_BB328(a1, a2 + 118, a2[18] + 32 * a2[24]);
    if ( v7 == -139 )
      return -139;
  }
  else
  {
    v6 = (int)(a2 + 118);
    v7 = sub_BB328(a1, a2 + 118, a2[18]);
    if ( v7 == -139 )
      return -139;
  }
  if ( v7 )
    return -137;
  result = sub_BB034((int)a1, v6, a2 + 144);
  if ( result )
    return -139;
  a2[26] = 0;
  a2[25] = 0;
  a2[22] = 4;
  return result;
}
