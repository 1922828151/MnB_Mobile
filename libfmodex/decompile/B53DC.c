/*
 * func-name: sub_B53DC
 * func-address: 0xb53dc
 * export-type: decompile
 * callers: 0xb7774
 * callees: none
 */

int __fastcall sub_B53DC(int a1, int a2, int *a3, int a4)
{
  int v5; // r2
  int (__fastcall *v8)(int, _DWORD); // r3
  int result; // r0
  int v10; // r12
  int v11; // r0
  int v12; // r2
  int (__fastcall *v13)(int, _DWORD); // r3
  _DWORD *v14; // r3

  v5 = *(_DWORD *)(a4 + 4);
  v8 = *(int (__fastcall **)(int, _DWORD))(v5 + 16);
  if ( v8 && v8(a4, *(_DWORD *)(v5 + 52)) )
  {
    v14 = *(_DWORD **)a4;
    result = 0;
    *a3 = 0;
    *v14 = 4;
  }
  else
  {
    result = *a3;
    if ( *a3 )
    {
      v10 = *(_DWORD *)(a4 + 4);
      if ( *(_DWORD *)(v10 + 3624) && *(_DWORD *)(v10 + 6144) > 0x14u
        || (v11 = (*(int (__fastcall **)(int, int, int *, _DWORD))v10)(a4, a2, a3, *(_DWORD *)(v10 + 52)), v11 == 2) )
      {
        result = 0;
        **(_DWORD **)a4 = 7;
      }
      else if ( !*a3
             && (v11 == 1
              || (v12 = *(_DWORD *)(a4 + 4), (v13 = *(int (__fastcall **)(int, _DWORD))(v12 + 16)) != 0)
              && v13(a4, *(_DWORD *)(v12 + 52))) )
      {
        result = 0;
        **(_DWORD **)a4 = 4;
      }
      else
      {
        return 1;
      }
    }
    else
    {
      **(_DWORD **)a4 = 7;
    }
  }
  return result;
}
