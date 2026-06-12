/*
 * func-name: sub_38493C
 * func-address: 0x38493c
 * export-type: decompile
 * callers: 0x3849b8, 0x3849dc, 0x384a00
 * callees: 0x51e50, 0x383cdc, 0x3848ac
 */

_DWORD *__fastcall sub_38493C(unsigned int a1, wchar_t a2)
{
  _DWORD *v4; // r4
  _DWORD *v6; // r0
  _DWORD *v7; // r6

  if ( !a1 )
    return &unk_278888C;
  v6 = sub_3848AC(a1, 0);
  v7 = v6;
  v4 = v6 + 3;
  if ( a1 == 1 )
    v6[3] = a2;
  else
    wmemset(v6 + 3, a2, a1);
  if ( v7 != (_DWORD *)&unk_2788880 )
    sub_383CDC(v7, a1);
  return v4;
}
