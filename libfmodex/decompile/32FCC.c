/*
 * func-name: sub_32FCC
 * func-address: 0x32fcc
 * export-type: decompile
 * callers: none
 * callees: 0x35f9c
 */

int __fastcall sub_32FCC(int a1, int a2, int a3, int a4)
{
  int v8; // r9
  int v9; // r5
  int v10; // r4
  int v11; // t1

  v8 = sub_35F9C();
  if ( !v8 && *(int *)(a1 + 168) > 0 )
  {
    v9 = a1 + 168;
    v10 = 0;
    do
    {
      v11 = *(_DWORD *)(v9 + 4);
      v9 += 4;
      ++v10;
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v11 + 60))(v11, a2, a3, a4);
    }
    while ( *(_DWORD *)(a1 + 168) > v10 );
  }
  return v8;
}
