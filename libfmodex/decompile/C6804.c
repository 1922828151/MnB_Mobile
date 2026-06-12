/*
 * func-name: sub_C6804
 * func-address: 0xc6804
 * export-type: decompile
 * callers: 0x517dc
 * callees: 0xc4a28
 */

int __fastcall sub_C6804(int a1, int *a2, int a3, int a4)
{
  int v4; // r5
  int v6; // r4
  int v7; // r2
  int v8; // r3
  int v10; // r1
  int v11; // r0

  v4 = *(_DWORD *)(a1 + 28);
  v6 = *(_DWORD *)(v4 + 8);
  if ( sub_C4A28(a2, 1, a3, a4) )
    return -135;
  if ( v6 > 1 )
  {
    v10 = 0;
    do
    {
      v6 >>= 1;
      ++v10;
    }
    while ( v6 > 1 );
  }
  else
  {
    v10 = 0;
  }
  v11 = sub_C4A28(a2, v10, v7, v8);
  if ( v11 == -1 )
    return -136;
  else
    return *(_DWORD *)(v4 + 4 * *(unsigned __int8 *)(*(_DWORD *)(v4 + 28) + 2 * v11));
}
