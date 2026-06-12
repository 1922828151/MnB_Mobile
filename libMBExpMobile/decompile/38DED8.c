/*
 * func-name: sub_38DED8
 * func-address: 0x38ded8
 * export-type: decompile
 * callers: none
 * callees: 0x38de80
 */

int *__fastcall sub_38DED8(int *a1)
{
  int v1; // r3
  int v3; // r3
  int *result; // r0
  int v5; // r2
  int v6; // r1

  v1 = *a1;
  *(_DWORD *)(v1 + 44) = 0;
  *(_BYTE *)(v1 + 84) = 0;
  sub_38DE80(v1);
  v3 = *a1;
  result = a1;
  v5 = *(_DWORD *)(*a1 + 60);
  v6 = *(_DWORD *)(*a1 + 48);
  *(_BYTE *)(v3 + 69) = 0;
  *(_BYTE *)(v3 + 70) = 0;
  *(_DWORD *)(v3 + 20) = 0;
  *(_DWORD *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 4) = v5;
  *(_DWORD *)(v3 + 8) = v5;
  *(_DWORD *)(v3 + 12) = v5;
  *(_DWORD *)(v3 + 52) = v6;
  *(_DWORD *)(v3 + 56) = v6;
  return result;
}
