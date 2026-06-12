/*
 * func-name: sub_8C5FC
 * func-address: 0x8c5fc
 * export-type: decompile
 * callers: 0x1b278, 0x2fa2c, 0x79360, 0x793fc
 * callees: none
 */

int __fastcall sub_8C5FC(_DWORD *a1, _BYTE *a2)
{
  int v2; // r2
  int v3; // r3

  v2 = a1[92];
  if ( !v2 )
    goto LABEL_6;
  if ( (*(unsigned __int8 *)(a1[96] + 36)
      | (*(unsigned __int8 *)(a1[96] + 37) << 8)
      | (*(unsigned __int8 *)(a1[96] + 38) << 16)
      | (*(unsigned __int8 *)(a1[96] + 39) << 24)) >= *(_DWORD *)(v2 + 272) )
  {
    v3 = a1[69];
    if ( (v3 & 8) == 0 )
      goto LABEL_9;
  }
  else
  {
    v3 = a1[69];
  }
  if ( (v3 & 0x100) != 0 )
  {
LABEL_9:
    *a2 = 0;
    return 0;
  }
LABEL_6:
  *a2 = 1;
  return 0;
}
