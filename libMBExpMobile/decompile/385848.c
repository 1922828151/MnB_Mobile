/*
 * func-name: sub_385848
 * func-address: 0x385848
 * export-type: decompile
 * callers: 0x356318, 0x35aae4, 0x35b194, 0x385950, 0x385968, 0x385990, 0x3859a8, 0x385d6c, 0x39b7b0, 0x39ecc0
 * callees: 0x510c4, 0x383cdc, 0x385608, 0x389350
 */

int *__fastcall sub_385848(int *a1, unsigned int a2, size_t a3)
{
  const wchar_t *v5; // r6
  unsigned int v6; // r3
  int v7; // r12
  unsigned int v8; // r7
  int v10; // r6

  v5 = (const wchar_t *)a2;
  if ( !a3 )
    return a1;
  v6 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  if ( a3 > 268435454 - v7 )
    sub_389350("basic_string::append");
  v8 = a3 + v7;
  if ( a3 + v7 > *(_DWORD *)(v6 - 8) )
  {
    if ( a2 < v6 )
      goto LABEL_5;
LABEL_15:
    if ( a2 <= v6 + 4 * v7 )
    {
      v10 = a2 - v6;
      sub_385608(a1, v8);
      v6 = *a1;
      v7 = *(_DWORD *)(*a1 - 12);
      v5 = (const wchar_t *)(*a1 + 4 * (v10 >> 2));
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( *(int *)(v6 - 4) <= 0 )
    goto LABEL_6;
  if ( a2 >= v6 )
    goto LABEL_15;
LABEL_5:
  sub_385608(a1, v8);
  v6 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
LABEL_6:
  if ( a3 == 1 )
  {
    *(_DWORD *)(v6 + 4 * v7) = *v5;
  }
  else
  {
    wmemcpy((wchar_t *)(v6 + 4 * v7), v5, a3);
    v6 = *a1;
  }
  if ( (_UNKNOWN *)(v6 - 12) != &unk_2788880 )
    sub_383CDC((_DWORD *)(v6 - 12), v8);
  return a1;
}
