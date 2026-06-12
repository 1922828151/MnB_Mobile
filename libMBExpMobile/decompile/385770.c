/*
 * func-name: sub_385770
 * func-address: 0x385770
 * export-type: decompile
 * callers: none
 * callees: 0x510c4, 0x383cdc, 0x385608, 0x3893e4
 */

int *__fastcall sub_385770(int *a1, int *a2, unsigned int a3, unsigned int a4)
{
  int v5; // r2
  unsigned int v8; // r0
  size_t v9; // r6
  int v10; // r12
  int v11; // r3
  int v12; // r8

  v5 = *a2;
  v8 = *(_DWORD *)(*a2 - 12);
  if ( a3 > v8 )
    sub_3893E4("basic_string::append");
  v9 = v8 - a3;
  if ( v8 - a3 >= a4 )
    v9 = a4;
  if ( v9 )
  {
    v10 = *a1;
    v11 = *(_DWORD *)(*a1 - 12);
    v12 = v9 + v11;
    if ( v9 + v11 > *(_DWORD *)(*a1 - 8) || *(int *)(v10 - 4) > 0 )
    {
      sub_385608(a1, v9 + v11);
      v10 = *a1;
      v5 = *a2;
      v11 = *(_DWORD *)(*a1 - 12);
    }
    if ( v9 == 1 )
    {
      *(_DWORD *)(v10 + 4 * v11) = *(_DWORD *)(v5 + 4 * a3);
    }
    else
    {
      wmemcpy((wchar_t *)(v10 + 4 * v11), (const wchar_t *)(v5 + 4 * a3), v9);
      v10 = *a1;
    }
    if ( (_UNKNOWN *)(v10 - 12) != &unk_2788880 )
      sub_383CDC((_DWORD *)(v10 - 12), v12);
  }
  return a1;
}
