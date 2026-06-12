/*
 * func-name: sub_3859D0
 * func-address: 0x3859d0
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x385a90, 0x385e04
 * callees: 0x51e50, 0x383cdc, 0x385608, 0x389350
 */

int *__fastcall sub_3859D0(int *a1, size_t a2, wchar_t a3)
{
  int v6; // r3
  int v7; // r12
  int v8; // r6

  if ( a2 )
  {
    v6 = *a1;
    v7 = *(_DWORD *)(*a1 - 12);
    if ( a2 > 268435454 - v7 )
      sub_389350("basic_string::append");
    v8 = a2 + v7;
    if ( a2 + v7 > *(_DWORD *)(v6 - 8) || *(int *)(v6 - 4) > 0 )
    {
      sub_385608(a1, a2 + v7);
      v6 = *a1;
      v7 = *(_DWORD *)(*a1 - 12);
    }
    if ( a2 == 1 )
    {
      *(_DWORD *)(v6 + 4 * v7) = a3;
    }
    else
    {
      wmemset((wchar_t *)(v6 + 4 * v7), a3, a2);
      v6 = *a1;
    }
    if ( (_UNKNOWN *)(v6 - 12) != &unk_2788880 )
      sub_383CDC((_DWORD *)(v6 - 12), v8);
  }
  return a1;
}
