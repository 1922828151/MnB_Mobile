/*
 * func-name: sub_3884F8
 * func-address: 0x3884f8
 * export-type: decompile
 * callers: none
 * callees: 0x387fac
 */

int *__fastcall sub_3884F8(int *a1, char a2)
{
  int v2; // r3
  int v4; // r2
  int v6; // r5
  int *result; // r0
  int v8; // r3

  v2 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  v6 = v4 + 1;
  if ( (unsigned int)(v4 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v2 - 4) > 0 )
  {
    sub_387FAC(a1, v4 + 1);
    v2 = *a1;
    v4 = *(_DWORD *)(*a1 - 12);
  }
  *(_BYTE *)(v2 + v4) = a2;
  result = a1;
  v8 = *a1;
  if ( (int *)(*a1 - 12) != &dword_2788890 )
  {
    *(_DWORD *)(v8 - 12) = v6;
    *(_DWORD *)(v8 - 4) = 0;
    *(_BYTE *)(v8 + v6) = 0;
  }
  return result;
}
