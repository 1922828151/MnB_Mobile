/*
 * func-name: sub_2BAE4
 * func-address: 0x2bae4
 * export-type: decompile
 * callers: none
 * callees: 0x206f4, 0x25a00
 */

int __fastcall sub_2BAE4(int a1, int a2)
{
  int v4; // r3
  int v5; // r6
  int v6; // r2
  int *v7; // r2
  int v8; // r2

  sub_206F4(*(_DWORD *)(a1 + 84) + 1084, a2, 1);
  v4 = *(_DWORD *)(a1 + 84);
  if ( *(int *)(v4 + 804) > 0 )
  {
    v5 = 0;
    do
    {
      v6 = v5 + 202;
      ++v5;
      v7 = *(int **)(v4 + 4 * v6);
      if ( v7 )
      {
        v8 = *v7;
        if ( v8 )
        {
          sub_25A00((int *)(v8 + 24), a2);
          v4 = *(_DWORD *)(a1 + 84);
        }
      }
    }
    while ( *(_DWORD *)(v4 + 804) > v5 );
  }
  return 0;
}
