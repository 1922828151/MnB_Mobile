/*
 * func-name: sub_1E308
 * func-address: 0x1e308
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E308(int a1, int a2, int a3, int a4, float a5, float a6, float a7, float a8, float a9)
{
  int result; // r0
  int v14; // r5
  int v15; // r4
  int v16; // t1

  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v14 = a1 + 128;
  v15 = 0;
  do
  {
    v16 = *(_DWORD *)(v14 + 4);
    v14 += 4;
    ++v15;
    result = (*(int (__fastcall **)(int, int, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v16 + 84))(
               v16,
               a2,
               a3,
               a4,
               LODWORD(a5),
               LODWORD(a6),
               LODWORD(a7),
               LODWORD(a8),
               LODWORD(a9));
  }
  while ( *(_DWORD *)(a1 + 128) > v15 );
  return result;
}
