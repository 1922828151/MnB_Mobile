/*
 * func-name: sub_C67CC
 * func-address: 0xc67cc
 * export-type: decompile
 * callers: 0x517dc
 * callees: none
 */

int __fastcall sub_C67CC(int a1, int a2)
{
  int v3; // r1
  int result; // r0

  if ( !a2 )
  {
    v3 = *(_DWORD *)(a1 + 12);
LABEL_4:
    result = 0;
    *(_DWORD *)(a1 + 12) = v3;
    return result;
  }
  v3 = a2 + *(_DWORD *)(a1 + 12);
  if ( v3 <= *(_DWORD *)(a1 + 16) )
    goto LABEL_4;
  return -131;
}
