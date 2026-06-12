/*
 * func-name: sub_384A9C
 * func-address: 0x384a9c
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x384c08, 0x384dfc, 0x384e10, 0x384e54, 0x384e8c, 0x384ed4, 0x3850bc, 0x3852d0, 0x385508, 0x385a90, 0x386268, 0x39b7b0, 0x39ecc0
 * callees: 0x510c4, 0x5188c, 0x383cdc, 0x3848ac, 0x384a08
 */

wchar_t *__fastcall sub_384A9C(const wchar_t **a1, size_t a2, int a3, int a4)
{
  const wchar_t *v4; // r12
  int v6; // r7
  int v7; // r2
  unsigned int v9; // r1
  unsigned int v10; // r7
  size_t v11; // r2
  size_t v14; // r9
  _DWORD *v15; // r0
  const wchar_t *v16; // r11
  const wchar_t *v17; // r3
  wchar_t *result; // r0
  size_t v19; // r8
  size_t v20; // r4
  bool v21; // zf
  size_t v22; // r8
  size_t v23; // r4

  v4 = *a1;
  v6 = a4 - a3;
  v7 = *(*a1 - 3);
  v9 = *(*a1 - 2);
  v10 = v6 + v7;
  v11 = v7 - a2;
  v14 = v11 - a3;
  if ( v10 <= v9 && *(v4 - 1) <= 0 )
  {
    v21 = a3 == a4;
    if ( a3 != a4 )
      v21 = v11 == a3;
    if ( !v21 )
    {
      v22 = a4 + a2;
      v23 = a3 + a2;
      if ( v14 == 1 )
      {
        v4[v22] = v4[v23];
      }
      else
      {
        wmemmove((wchar_t *)&v4[v22], &v4[v23], v11 - a3);
        v4 = *a1;
      }
    }
  }
  else
  {
    v15 = sub_3848AC(v10, v9);
    if ( a2 )
    {
      v16 = v15 + 3;
      v17 = *a1;
      if ( a2 == 1 )
      {
        v15[3] = *v17;
      }
      else
      {
        wmemcpy(v15 + 3, *a1, a2);
        v17 = *a1;
      }
    }
    else
    {
      v17 = *a1;
      v16 = v15 + 3;
    }
    if ( v14 )
    {
      v19 = a4 + a2;
      v20 = a3 + a2;
      if ( v14 == 1 )
      {
        v16[v19] = v17[v20];
      }
      else
      {
        wmemcpy((wchar_t *)&v16[v19], &v17[v20], v14);
        v17 = *a1;
      }
    }
    if ( v17 - 3 != (const wchar_t *)&unk_2788880 )
      sub_384A08((unsigned int *)v17 - 3);
    v4 = v16;
    *a1 = v16;
  }
  result = (wchar_t *)(v4 - 3);
  if ( v4 - 3 != (const wchar_t *)&unk_2788880 )
    return sub_383CDC(result, v10);
  return result;
}
