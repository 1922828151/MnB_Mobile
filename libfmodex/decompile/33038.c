/*
 * func-name: sub_33038
 * func-address: 0x33038
 * export-type: decompile
 * callers: none
 * callees: 0x35f3c
 */

int __fastcall sub_33038(int a1, int a2, int a3)
{
  int v6; // r10
  int v7; // r5
  int v8; // r4
  int v9; // t1

  v6 = sub_35F3C();
  if ( !v6 && *(int *)(a1 + 168) > 0 )
  {
    v7 = a1 + 168;
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)(v7 + 4);
      v7 += 4;
      ++v8;
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 52))(v9, a2, a3);
    }
    while ( *(_DWORD *)(a1 + 168) > v8 );
  }
  return v6;
}
