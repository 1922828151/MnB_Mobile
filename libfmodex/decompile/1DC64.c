/*
 * func-name: sub_1DC64
 * func-address: 0x1dc64
 * export-type: decompile
 * callers: none
 * callees: 0x1829c
 */

int __fastcall sub_1DC64(_DWORD *a1)
{
  int v1; // r3
  int v2; // r3
  int v4; // r5
  int v5; // r3
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r3

  v1 = a1[98];
  if ( v1 )
    *(_DWORD *)(v1 + 356) = 0;
  v2 = a1[190];
  if ( v2 )
    *(_DWORD *)(v2 + 368) = 0;
  v4 = sub_1829C((int)a1);
  if ( !v4 )
  {
    v5 = a1[98];
    if ( v5 )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 32))(a1[98], 0);
      a1[98] = 0;
    }
    v6 = a1[23];
    if ( v6 )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 32))(a1[23], 0);
      a1[23] = 0;
    }
    v7 = a1[190];
    if ( v7 )
    {
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v7 + 32))(a1[190], 1);
      a1[190] = 0;
    }
    v8 = a1[191];
    if ( v8 )
    {
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v8 + 32))(a1[191], 1);
      a1[191] = 0;
    }
    v9 = a1[192];
    if ( v9 )
    {
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v9 + 32))(a1[192], 1);
      a1[192] = 0;
    }
    a1[194] = 0;
    a1[18] = 1232348160;
    a1[19] = 1120403456;
  }
  return v4;
}
