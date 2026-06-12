/*
 * func-name: sub_32E94
 * func-address: 0x32e94
 * export-type: decompile
 * callers: none
 * callees: 0x38ff8
 */

int __fastcall sub_32E94(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r11
  int v10; // r5
  int v11; // r4
  int v12; // t1

  v9 = sub_38FF8(a1);
  if ( !v9 && *(int *)(a1 + 168) > 0 )
  {
    v10 = a1 + 168;
    v11 = 0;
    do
    {
      v12 = *(_DWORD *)(v10 + 4);
      v10 += 4;
      ++v11;
      (*(void (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v12 + 172))(v12, a2, a3, a4, a5);
    }
    while ( *(_DWORD *)(a1 + 168) > v11 );
  }
  return v9;
}
