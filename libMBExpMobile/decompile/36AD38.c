/*
 * func-name: sub_36AD38
 * func-address: 0x36ad38
 * export-type: decompile
 * callers: 0x36d154, 0x36d47c
 * callees: 0x51244, 0x36abfc
 */

_BYTE *__fastcall sub_36AD38(int a1, unsigned __int8 *a2, int a3, char a4, char *a5, _BYTE *a6, char *a7, _DWORD *a8)
{
  _BYTE *v8; // r0
  int v9; // r6
  _BYTE *result; // r0

  if ( a5 )
  {
    v8 = sub_36ABFC(a6, a4, a2, a3, a7, a5);
    v9 = v8 - a6;
    memcpy(v8, a5, *a8 - (a5 - a7));
    result = (_BYTE *)(*a8 - (a5 - a7) + v9);
  }
  else
  {
    result = (_BYTE *)(sub_36ABFC(a6, a4, a2, a3, a7, &a7[*a8]) - a6);
  }
  *a8 = result;
  return result;
}
