/*
 * func-name: sub_A83AC
 * func-address: 0xa83ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A83AC(_DWORD *a1)
{
  void (__fastcall *v1)(_DWORD, _DWORD); // r3

  v1 = (void (__fastcall *)(_DWORD, _DWORD))a1[114];
  if ( v1 || (v1 = *(void (__fastcall **)(_DWORD, _DWORD))(a1[100] + 22316)) != 0 )
    v1(a1[119], a1[120]);
  return 0;
}
