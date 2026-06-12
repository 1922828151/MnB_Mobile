/*
 * func-name: sub_A84FC
 * func-address: 0xa84fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A84FC(_DWORD *a1)
{
  int (__fastcall *v1)(_DWORD, _DWORD); // r3
  int v3; // r2

  v1 = (int (__fastcall *)(_DWORD, _DWORD))a1[118];
  if ( v1 && a1[117] )
    return v1(a1[119], a1[120]);
  v3 = a1[100];
  v1 = *(int (__fastcall **)(_DWORD, _DWORD))(v3 + 22332);
  if ( v1 && *(_DWORD *)(v3 + 22328) )
    return v1(a1[119], a1[120]);
  else
    return 0;
}
