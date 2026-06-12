/*
 * func-name: sub_385F9C
 * func-address: 0x385f9c
 * export-type: decompile
 * callers: 0x386064, 0x3860f8, 0x386150
 * callees: 0x510c4, 0x383cdc, 0x3848ac, 0x389194
 */

wchar_t *__fastcall sub_385F9C(const wchar_t *a1, const wchar_t *a2, int a3)
{
  int v4; // r7
  _DWORD *v5; // r0
  _DWORD *v6; // r6
  wchar_t *v7; // r5
  _DWORD *v9; // r0

  if ( a1 == a2 )
    return (wchar_t *)&unk_278888C;
  if ( !a1 )
  {
    if ( a2 )
      sub_389194("basic_string::_S_construct null not valid", a2, a3, a2);
    v9 = sub_3848AC(0, 0);
    v4 = (int)a1;
    v7 = v9 + 3;
    v6 = v9;
    goto LABEL_9;
  }
  v4 = a2 - a1;
  v5 = sub_3848AC(v4, 0);
  v6 = v5;
  v7 = v5 + 3;
  if ( v4 != 1 )
  {
LABEL_9:
    wmemcpy(v7, a1, v4);
    goto LABEL_5;
  }
  v5[3] = *a1;
LABEL_5:
  if ( v6 != (_DWORD *)&unk_2788880 )
    sub_383CDC(v6, v4);
  return v7;
}
