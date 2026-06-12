/*
 * func-name: sub_386268
 * func-address: 0x386268
 * export-type: decompile
 * callers: 0x386424, 0x386444, 0x38648c, 0x3864cc, 0x3864e4, 0x386518, 0x386564, 0x386594, 0x3865c4, 0x3865f4, 0x386624
 * callees: 0x510c4, 0x384a08, 0x384a9c, 0x3850bc, 0x386240, 0x389350, 0x3893e4
 */

const wchar_t **__fastcall sub_386268(
        const wchar_t **a1,
        size_t a2,
        unsigned int a3,
        const wchar_t *a4,
        unsigned int a5)
{
  const wchar_t *v6; // r1
  size_t v8; // r12
  int v9; // r7
  const wchar_t **v10; // r6
  const wchar_t **result; // r0
  int v12; // r9
  _BYTE v13[4]; // [sp+8h] [bp-28h] BYREF
  wchar_t *v14; // [sp+Ch] [bp-24h] BYREF

  v6 = *a1;
  v8 = *(*a1 - 3);
  if ( a2 > v8 )
    sub_3893E4("basic_string::replace");
  v9 = v8 - a2;
  if ( v8 - a2 >= a3 )
    v9 = a3;
  if ( a5 > 268435454 - v8 + v9 )
    sub_389350("basic_string::replace");
  if ( a4 < v6 || a4 > &v6[v8] || *(v6 - 1) > 0 )
    return sub_3850BC(a1, a2, v9, a4, a5);
  if ( &a4[a5] <= &v6[a2] )
  {
    v12 = a4 - v6;
    goto LABEL_12;
  }
  if ( a4 < &v6[v9 + a2] )
  {
    sub_386240(&v14, a4, a5, (int)v13);
    v10 = sub_3850BC(a1, a2, v9, v14, a5);
    if ( v14 - 3 != (wchar_t *)&unk_2788880 )
      sub_384A08((unsigned int *)v14 - 3);
    return v10;
  }
  v12 = a5 + a4 - v6 - v9;
LABEL_12:
  sub_384A9C(a1, a2, v9, a5);
  if ( a5 == 1 )
  {
    result = a1;
    (*a1)[a2] = (*a1)[v12];
  }
  else
  {
    wmemcpy((wchar_t *)&(*a1)[a2], &(*a1)[v12], a5);
    return a1;
  }
  return result;
}
