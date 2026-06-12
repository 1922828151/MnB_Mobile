/*
 * func-name: sub_385580
 * func-address: 0x385580
 * export-type: decompile
 * callers: 0x385608, 0x385bc4, 0x385c1c, 0x385ca4
 * callees: 0x510c4, 0x383cdc, 0x3848ac
 */

_DWORD *__fastcall sub_385580(int a1, int a2, int a3)
{
  _DWORD *v4; // r0
  int v5; // r1
  size_t v6; // r2
  _DWORD *v7; // r5
  _DWORD *v8; // r6

  v4 = sub_3848AC(a3 + *(_DWORD *)a1, *(_DWORD *)(a1 + 4));
  v6 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 )
    v5 = 0;
  v7 = v4;
  if ( *(_DWORD *)a1 )
  {
    v8 = v4 + 3;
    if ( v6 == 1 )
      v4[3] = *(_DWORD *)(a1 + 12);
    else
      wmemcpy(v4 + 3, (const wchar_t *)(a1 + 12), v6);
    v5 = *(_DWORD *)a1;
  }
  else
  {
    v8 = v4 + 3;
  }
  if ( v7 != (_DWORD *)&unk_2788880 )
    sub_383CDC(v7, v5);
  return v8;
}
