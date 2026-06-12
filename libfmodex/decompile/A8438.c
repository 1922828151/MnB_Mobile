/*
 * func-name: sub_A8438
 * func-address: 0xa8438
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A8438(_DWORD *a1, int a2)
{
  int v3; // r2
  int (__fastcall *v4)(_DWORD, int, _DWORD); // r3

  if ( !a1[117]
    && (v3 = a1[100], !*(_DWORD *)(v3 + 22328))
    && ((v4 = (int (__fastcall *)(_DWORD, int, _DWORD))a1[116]) != 0
     || (v4 = *(int (__fastcall **)(_DWORD, int, _DWORD))(v3 + 22324)) != 0) )
  {
    return v4(a1[119], a2, a1[120]);
  }
  else
  {
    return 0;
  }
}
