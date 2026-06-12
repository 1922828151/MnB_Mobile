/*
 * func-name: sub_385AE4
 * func-address: 0x385ae4
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194
 * callees: 0x385608
 */

_DWORD *__fastcall sub_385AE4(int *a1, int a2)
{
  int v2; // r3
  int v4; // r2
  int v6; // r5
  _DWORD *result; // r0

  v2 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  v6 = v4 + 1;
  if ( (unsigned int)(v4 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v2 - 4) > 0 )
  {
    sub_385608(a1, v4 + 1);
    v2 = *a1;
    v4 = *(_DWORD *)(*a1 - 12);
  }
  result = (_DWORD *)(v2 - 12);
  *(_DWORD *)(v2 + 4 * v4) = a2;
  if ( (_UNKNOWN *)(v2 - 12) != &unk_2788880 )
    return sub_383CDC(result, v6);
  return result;
}
