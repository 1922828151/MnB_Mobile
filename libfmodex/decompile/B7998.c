/*
 * func-name: sub_B7998
 * func-address: 0xb7998
 * export-type: decompile
 * callers: 0x4d85c
 * callees: 0x12efc, 0xb1304, 0xb2684, 0xb7610
 */

void __fastcall sub_B7998(int a1, int a2)
{
  int v3; // r3
  void *v4; // r0
  int v5; // r5
  int v6; // r3

  sub_B7610(a1, (int *)a2);
  v3 = *(_DWORD *)(a2 + 4);
  v4 = *(void **)(v3 + 1120);
  if ( v4 )
  {
    free(v4);
    v3 = *(_DWORD *)(a2 + 4);
  }
  v5 = 0;
  sub_B1304(*(void **)(v3 + 60));
  do
  {
    v6 = 3 * v5++;
    sub_B2684(*(_DWORD *)(a2 + 4) + 4 * v6 + 128);
  }
  while ( v5 != 8 );
  free(*(void **)(a2 + 4));
  free(*(void **)a2);
  free((void *)a2);
}
