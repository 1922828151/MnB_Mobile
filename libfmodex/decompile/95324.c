/*
 * func-name: sub_95324
 * func-address: 0x95324
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_95324(_DWORD *a1, int a2)
{
  int (__fastcall *v2)(_DWORD *); // r3

  v2 = (int (__fastcall *)(_DWORD *))a1[44];
  if ( !v2 )
    return 80;
  if ( a2 < 0 || a2 >= a1[42] )
    return 37;
  a1[7] = a1;
  return v2(a1 + 7);
}
