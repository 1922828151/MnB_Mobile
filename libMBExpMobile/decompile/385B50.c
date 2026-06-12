/*
 * func-name: sub_385B50
 * func-address: 0x385b50
 * export-type: decompile
 * callers: none
 * callees: 0x383cdc, 0x385608
 */

int *__fastcall sub_385B50(int *a1, int a2)
{
  int v2; // r3
  int v4; // r2
  int v6; // r5

  v2 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  v6 = v4 + 1;
  if ( (unsigned int)(v4 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v2 - 4) > 0 )
  {
    sub_385608(a1, v4 + 1);
    v2 = *a1;
    v4 = *(_DWORD *)(*a1 - 12);
  }
  *(_DWORD *)(v2 + 4 * v4) = a2;
  if ( (_UNKNOWN *)(v2 - 12) != &unk_2788880 )
    sub_383CDC((_DWORD *)(v2 - 12), v6);
  return a1;
}
