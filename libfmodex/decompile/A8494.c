/*
 * func-name: sub_A8494
 * func-address: 0xa8494
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A8494(_DWORD *a1, _DWORD *a2)
{
  int (__fastcall *v2)(_DWORD *, int); // r3
  int v4; // r1

  v2 = (int (__fastcall *)(_DWORD *, int))a1[117];
  *a2 = a1[119];
  if ( !v2 )
  {
    v2 = *(int (__fastcall **)(_DWORD *, int))(a1[100] + 22328);
    if ( !v2 )
      return (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD *))(*a1 + 24))(a1, a2[4], a2[2], a2 + 5);
  }
  v4 = a1[120];
  a2[6] = 54;
  return v2(a2, v4);
}
