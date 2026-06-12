/*
 * func-name: sub_AE210
 * func-address: 0xae210
 * export-type: decompile
 * callers: 0x2f2e0
 * callees: 0x12200, 0x12e0c, 0x12ee4
 */

int __fastcall sub_AE210(int a1, int *a2)
{
  int v4; // r0
  int v5; // r5
  int v6; // r0

  if ( a1 == -1 )
    return 51;
  if ( !a2 )
    return 37;
  v4 = accept(a1, 0, 0);
  v5 = v4;
  if ( v4 != -1 )
  {
    v6 = fcntl(v4, 3);
    fcntl(v5, 4, v6 | 0x800);
    *a2 = v5;
    return 0;
  }
  if ( *(_DWORD *)_errno() != 11 )
    return 51;
  else
    return 53;
}
