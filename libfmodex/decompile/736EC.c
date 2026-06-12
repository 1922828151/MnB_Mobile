/*
 * func-name: sub_736EC
 * func-address: 0x736ec
 * export-type: decompile
 * callers: 0x746e8
 * callees: none
 */

int __fastcall sub_736EC(int *a1)
{
  int v1; // r3
  int v2; // r1
  int v3; // r2
  int v4; // r2
  int v5; // r1
  int result; // r0
  int v7; // r2
  int v8; // r1

  v1 = *a1;
  v2 = a1[178];
  v3 = *(_DWORD *)(*a1 + 528);
  if ( v3 >= v2 )
  {
    if ( v3 > v2 )
    {
      v7 = v3 - 4 * *((unsigned __int8 *)a1 + 716);
      *(_DWORD *)(v1 + 528) = v7;
      v8 = a1[178];
      if ( v7 < v8 )
        *(_DWORD *)(v1 + 528) = v8;
    }
  }
  else
  {
    v4 = v3 + 4 * *((unsigned __int8 *)a1 + 716);
    *(_DWORD *)(v1 + 528) = v4;
    v5 = a1[178];
    if ( v4 > v5 )
      *(_DWORD *)(v1 + 528) = v5;
  }
  result = 0;
  *(_BYTE *)(v1 + 524) |= 1u;
  return result;
}
