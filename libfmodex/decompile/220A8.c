/*
 * func-name: sub_220A8
 * func-address: 0x220a8
 * export-type: decompile
 * callers: 0x9de28
 * callees: none
 */

int __fastcall sub_220A8(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // s15
  int v5; // r0
  int result; // r0

  v5 = a1[18];
  if ( !v5 )
    return 36;
  result = *(_DWORD *)(v5 + 36);
  if ( (result & 0x10) == 0 )
    return 47;
  if ( a2 )
  {
    *a2 = a1[90];
    a2[1] = a1[91];
    v3 = a1[92];
    a2[2] = v3;
  }
  if ( a3 )
    v3 = a1[95];
  else
    result = 0;
  if ( a3 )
  {
    a3[2] = v3;
    result = 0;
    *a3 = a1[93];
    a3[1] = a1[94];
  }
  return result;
}
