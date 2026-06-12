/*
 * func-name: sub_BA840
 * func-address: 0xba840
 * export-type: decompile
 * callers: 0xc3f68, 0xc4388
 * callees: none
 */

int __fastcall sub_BA840(int a1, int a2)
{
  int v3; // r1
  int result; // r0

  if ( !a2 )
  {
    v3 = *(_DWORD *)(a1 + 20);
LABEL_4:
    result = 0;
    *(_DWORD *)(a1 + 20) = v3;
    return result;
  }
  v3 = a2 + *(_DWORD *)(a1 + 20);
  if ( v3 <= *(_DWORD *)(a1 + 16) )
    goto LABEL_4;
  return -131;
}
