/*
 * func-name: sub_9EE08
 * func-address: 0x9ee08
 * export-type: decompile
 * callers: 0x383b4
 * callees: 0xa9238
 */

int __fastcall sub_9EE08(_DWORD *a1, int a2)
{
  int v4; // r3
  int result; // r0
  int (__fastcall *v6)(_DWORD *, int); // r3

  sub_A9238(a2, 0, 128, a1[35]);
  v4 = a1[68];
  if ( !v4 || (result = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(a1[68], a2)) == 0 )
  {
    v6 = (int (__fastcall *)(_DWORD *, int))a1[46];
    if ( v6 )
      return v6(a1 + 7, a2);
    else
      return 0;
  }
  return result;
}
