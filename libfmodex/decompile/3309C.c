/*
 * func-name: sub_3309C
 * func-address: 0x3309c
 * export-type: decompile
 * callers: none
 * callees: 0x35ed8
 */

int __fastcall sub_3309C(int a1, int a2, int a3, int a4)
{
  int v8; // r9
  int v9; // r5
  int v10; // r4
  int v11; // t1

  v8 = sub_35ED8();
  if ( !v8 && *(int *)(a1 + 168) > 0 )
  {
    v9 = a1 + 168;
    v10 = 0;
    do
    {
      v11 = *(_DWORD *)(v9 + 4);
      v9 += 4;
      ++v10;
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v11 + 44))(v11, a2, a3, a4);
    }
    while ( *(_DWORD *)(a1 + 168) > v10 );
  }
  return v8;
}
