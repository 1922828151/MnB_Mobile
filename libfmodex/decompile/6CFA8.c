/*
 * func-name: sub_6CFA8
 * func-address: 0x6cfa8
 * export-type: decompile
 * callers: 0x6d738
 * callees: none
 */

int __fastcall sub_6CFA8(int *a1)
{
  int v1; // r3
  int v2; // r1
  int v3; // r2
  int v4; // r1
  int v5; // r2
  int v6; // r1
  int result; // r0

  v1 = *a1;
  v2 = a1[178];
  v3 = *(_DWORD *)(*a1 + 528);
  if ( v3 < v2 )
  {
    v4 = v3 + 4 * *((unsigned __int8 *)a1 + 716);
    *(_DWORD *)(v1 + 528) = v4;
    v3 = a1[178];
    if ( v4 <= v3 )
      goto LABEL_7;
    *(_DWORD *)(v1 + 528) = v3;
    v2 = a1[178];
  }
  if ( v3 > v2 )
  {
    v5 = v3 - 4 * *((unsigned __int8 *)a1 + 716);
    *(_DWORD *)(v1 + 528) = v5;
    v6 = a1[178];
    if ( v5 < v6 )
      *(_DWORD *)(v1 + 528) = v6;
  }
LABEL_7:
  result = 0;
  *(_BYTE *)(v1 + 524) |= 1u;
  return result;
}
