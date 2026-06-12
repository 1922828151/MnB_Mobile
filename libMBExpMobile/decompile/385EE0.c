/*
 * func-name: sub_385EE0
 * func-address: 0x385ee0
 * export-type: decompile
 * callers: 0x385f74
 * callees: 0x510c4, 0x383cdc, 0x3848ac
 */

_DWORD *__fastcall sub_385EE0(const wchar_t *a1, const wchar_t *a2)
{
  int v3; // r6
  _DWORD *v4; // r0
  _DWORD *v5; // r7
  _DWORD *v6; // r4

  if ( a1 == a2 )
    return &unk_278888C;
  v3 = a2 - a1;
  v4 = sub_3848AC(v3, 0);
  v5 = v4;
  v6 = v4 + 3;
  if ( v3 == 1 )
    v4[3] = *a1;
  else
    wmemcpy(v4 + 3, a1, v3);
  if ( v5 != (_DWORD *)&unk_2788880 )
    sub_383CDC(v5, v3);
  return v6;
}
