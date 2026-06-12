/*
 * func-name: sub_BA740
 * func-address: 0xba740
 * export-type: decompile
 * callers: 0xbb328, 0xc27ac, 0xc2bc4
 * callees: none
 */

int __fastcall sub_BA740(int *a1)
{
  int v1; // r2
  int v3; // r1
  int result; // r0
  int v5; // r1
  int v6; // r6
  int v7; // r12
  int v8; // r1

  v1 = a1[24];
  v3 = *a1;
  if ( !v1 )
    return -1;
  if ( !v3 )
    return -1;
  v5 = *(_DWORD *)(v3 + 28);
  if ( !v5 )
    return -1;
  v6 = *(_DWORD *)(v5 + 4);
  v7 = *(_DWORD *)(v5 + 2848);
  result = 0;
  a1[7] = 0;
  v8 = v6 >> (v7 + 1);
  *((_QWORD *)a1 + 6) = -1;
  *((_QWORD *)a1 + 7) = -1;
  *(_QWORD *)(v1 + 32) = -1;
  a1[4] = v8 >> v7;
  a1[11] = v8;
  a1[5] = -1;
  return result;
}
