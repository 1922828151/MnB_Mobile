/*
 * func-name: sub_32F70
 * func-address: 0x32f70
 * export-type: decompile
 * callers: 0x32dd4
 * callees: 0x364f4
 */

int __fastcall sub_32F70(int a1, int a2)
{
  int v4; // r8
  int v5; // r5
  int v6; // r4
  int v7; // t1

  v4 = sub_364F4();
  if ( !v4 && *(int *)(a1 + 168) > 0 )
  {
    v5 = a1 + 168;
    v6 = 0;
    do
    {
      v7 = *(_DWORD *)(v5 + 4);
      v5 += 4;
      ++v6;
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v7 + 156))(v7, a2);
    }
    while ( *(_DWORD *)(a1 + 168) > v6 );
  }
  return v4;
}
