/*
 * func-name: sub_386178
 * func-address: 0x386178
 * export-type: decompile
 * callers: 0x35617c, 0x356318, 0x386240, 0x38665c, 0x3866d8
 * callees: 0x510c4, 0x383cdc, 0x3848ac, 0x389194
 */

wchar_t *__fastcall sub_386178(const wchar_t *a1, const wchar_t *a2, int a3, int a4)
{
  int v5; // r7
  _DWORD *v6; // r0
  _DWORD *v7; // r6
  wchar_t *v8; // r5
  _DWORD *v10; // r0

  if ( a1 == a2 )
    return (wchar_t *)&unk_278888C;
  if ( !a1 )
  {
    if ( a2 )
      sub_389194("basic_string::_S_construct null not valid", a2, a3, a2);
    v10 = sub_3848AC(0, 0);
    v5 = (int)a1;
    v8 = v10 + 3;
    v7 = v10;
    goto LABEL_9;
  }
  v5 = a2 - a1;
  v6 = sub_3848AC(v5, 0);
  v7 = v6;
  v8 = v6 + 3;
  if ( v5 != 1 )
  {
LABEL_9:
    wmemcpy(v8, a1, v5);
    goto LABEL_5;
  }
  v6[3] = *a1;
LABEL_5:
  if ( v7 != (_DWORD *)&unk_2788880 )
    sub_383CDC(v7, v5);
  return v8;
}
