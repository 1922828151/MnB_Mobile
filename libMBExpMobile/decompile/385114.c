/*
 * func-name: sub_385114
 * func-address: 0x385114
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x385228, 0x385268, 0x385290, 0x3852a8
 * callees: 0x510c4, 0x5188c, 0x383cdc, 0x3850bc, 0x389350
 */

const wchar_t **__fastcall sub_385114(const wchar_t **a1, const wchar_t *a2, size_t a3)
{
  wchar_t *v3; // r12
  int v6; // r6
  unsigned int v8; // r0

  v3 = (wchar_t *)*a1;
  v6 = *(*a1 - 3);
  if ( a3 > 0xFFFFFFE )
    sub_389350("basic_string::assign");
  if ( a2 < v3 || a2 > &v3[v6] || *(v3 - 1) > 0 )
    return sub_3850BC(a1, 0, v6, a2, a3);
  v8 = a2 - v3;
  if ( a3 > v8 )
  {
    if ( !v8 )
      goto LABEL_9;
    if ( a3 != 1 )
    {
      wmemmove(v3, a2, a3);
      v3 = (wchar_t *)*a1;
      goto LABEL_9;
    }
LABEL_15:
    *v3 = *a2;
    goto LABEL_9;
  }
  if ( a3 == 1 )
    goto LABEL_15;
  wmemcpy(v3, a2, a3);
  v3 = (wchar_t *)*a1;
LABEL_9:
  if ( v3 - 3 != (wchar_t *)&unk_2788880 )
    sub_383CDC(v3 - 3, a3);
  return a1;
}
