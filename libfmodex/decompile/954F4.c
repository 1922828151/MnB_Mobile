/*
 * func-name: sub_954F4
 * func-address: 0x954f4
 * export-type: decompile
 * callers: 0x80b30
 * callees: 0xa9238
 */

int __fastcall sub_954F4(_DWORD *a1, int a2)
{
  int (__fastcall *v4)(_DWORD *, int); // r3
  _DWORD *v6; // r3
  int v7; // r12
  int v8; // r3

  sub_A9238(a2, 0, 0x4000, a1[55]);
  if ( !a1[20] || a1[19] )
  {
    v4 = (int (__fastcall *)(_DWORD *, int))a1[60];
    if ( !v4 )
      return 0;
    return v4(a1 + 7, a2);
  }
  v6 = (_DWORD *)a1[5];
  v7 = v6[351];
  if ( v6[345] < v6[346] )
    v8 = v6[346];
  else
    v8 = v6[345];
  sub_A9238(a2, 0, 0x4000, 4 * (v7 * v8 + 4));
  v4 = (int (__fastcall *)(_DWORD *, int))a1[60];
  if ( v4 )
    return v4(a1 + 7, a2);
  return 0;
}
