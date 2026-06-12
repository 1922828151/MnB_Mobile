/*
 * func-name: sub_3856C0
 * func-address: 0x3856c0
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x38576c, 0x385d6c, 0x385e04, 0x385e8c
 * callees: 0x510c4, 0x383cdc, 0x385608
 */

int *__fastcall sub_3856C0(int *a1, const wchar_t **a2)
{
  const wchar_t *v3; // r1
  size_t v5; // r5
  int v6; // r3
  int v7; // r12
  int v8; // r7

  v3 = *a2;
  v5 = *(v3 - 3);
  if ( v5 )
  {
    v6 = *a1;
    v7 = *(_DWORD *)(*a1 - 12);
    v8 = v7 + v5;
    if ( v7 + v5 > *(_DWORD *)(*a1 - 8) || *(int *)(v6 - 4) > 0 )
    {
      sub_385608(a1, v7 + v5);
      v6 = *a1;
      v3 = *a2;
      v7 = *(_DWORD *)(*a1 - 12);
    }
    if ( v5 == 1 )
    {
      *(_DWORD *)(v6 + 4 * v7) = *v3;
    }
    else
    {
      wmemcpy((wchar_t *)(v6 + 4 * v7), v3, v5);
      v6 = *a1;
    }
    if ( (_UNKNOWN *)(v6 - 12) != &unk_2788880 )
      sub_383CDC((_DWORD *)(v6 - 12), v8);
  }
  return a1;
}
