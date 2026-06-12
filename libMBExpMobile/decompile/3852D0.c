/*
 * func-name: sub_3852D0
 * func-address: 0x3852d0
 * export-type: decompile
 * callers: 0x38545c, 0x385488, 0x3854cc, 0x3854fc
 * callees: 0x510c4, 0x384a9c, 0x3850bc, 0x389350, 0x3893e4
 */

const wchar_t **__fastcall sub_3852D0(const wchar_t **a1, size_t a2, const wchar_t *a3, unsigned int a4)
{
  const wchar_t *v5; // r5
  size_t v9; // r2
  const wchar_t **result; // r0
  int v11; // r10
  int v12; // r5
  const wchar_t *v13; // r3
  unsigned int v14; // r1
  unsigned int v15; // r9
  int v16; // r11

  v5 = *a1;
  v9 = *(*a1 - 3);
  if ( a2 > v9 )
    sub_3893E4("basic_string::insert");
  if ( a4 > 268435454 - v9 )
    sub_389350("basic_string::insert");
  if ( a3 < v5 || a3 > &v5[v9] || *(v5 - 1) > 0 )
    return sub_3850BC(a1, a2, 0, a3, a4);
  v11 = 4 * a4;
  sub_384A9C(a1, a2, 0, a4);
  v12 = a3 - v5;
  v13 = *a1;
  v14 = (unsigned int)&(*a1)[v12];
  v15 = (unsigned int)&(*a1)[a2];
  if ( v15 < v14 + v11 )
  {
    if ( v14 < v15 )
    {
      v16 = (int)(v15 - v14) >> 2;
      if ( v16 == 1 )
        v13[a2] = v13[v12];
      else
        wmemcpy((wchar_t *)&(*a1)[a2], (const wchar_t *)v14, (int)(v15 - v14) >> 2);
      if ( a4 - v16 == 1 )
      {
        result = a1;
        *(_DWORD *)(v15 + 4 * v16) = *(_DWORD *)(v15 + 4 * a4);
      }
      else
      {
        wmemcpy((wchar_t *)(v15 + 4 * v16), (const wchar_t *)(v15 + v11), a4 - v16);
        return a1;
      }
    }
    else if ( a4 == 1 )
    {
      result = a1;
      v13[a2] = *(_DWORD *)(v14 + 4);
    }
    else
    {
      wmemcpy((wchar_t *)&(*a1)[a2], (const wchar_t *)(v14 + v11), a4);
      return a1;
    }
  }
  else if ( a4 == 1 )
  {
    result = a1;
    v13[a2] = v13[v12];
  }
  else
  {
    wmemcpy((wchar_t *)&(*a1)[a2], (const wchar_t *)v14, a4);
    return a1;
  }
  return result;
}
