/*
 * func-name: sub_C8334
 * func-address: 0xc8334
 * export-type: decompile
 * callers: 0xc7928
 * callees: 0xc49d4, 0xc4a28
 */

unsigned int __fastcall sub_C8334(int a1, int *a2, int a3, int a4)
{
  int v6; // r2
  int v7; // r3
  int v8; // r10
  int v9; // r6
  int v10; // r2
  int v11; // r3
  int v12; // r4
  int v13; // r7
  unsigned int v14; // r7
  int i; // r4
  int v17; // r0
  int v18; // r8
  unsigned int v19; // r9
  int v20; // r3
  unsigned int v21; // r3
  int v22; // r1
  int v23; // r1

  if ( sub_C4A28(a2, 1, a3, a4) )
  {
    v9 = sub_C4A28(a2, 4, v6, v7) + 1;
    v8 = 2 * v9 + 3;
  }
  else
  {
    v8 = 5;
    v9 = 1;
  }
  v12 = sub_C4A28(a2, 1, v6, v7);
  if ( v12 )
  {
    v17 = sub_C4A28(a2, 8, v10, v11);
    v18 = v17 + 1;
    if ( v17 + 1 > 0 )
      v12 = 0;
    v19 = (2 * (v17 + 1) + 3) & 0xFFFFFFFC;
    if ( v17 + 1 > 0 )
    {
      do
      {
        v20 = *(_DWORD *)(a1 + 4);
        if ( v20 && (v21 = v20 - 1) != 0 )
        {
          v22 = 0;
          do
          {
            v21 >>= 1;
            ++v22;
          }
          while ( v21 );
          v23 = 2 * v22;
        }
        else
        {
          v23 = 0;
        }
        ++v12;
        sub_C49D4(a2, v23);
      }
      while ( v18 > v12 );
    }
    v12 = v19;
  }
  sub_C49D4(a2, 2);
  if ( v9 <= 1 )
  {
    v14 = (v8 + v12) & 0xFFFFFFFC;
    if ( v9 <= 0 )
      return v14;
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 4);
    sub_C49D4(a2, 4 * v13);
    v14 = (v8 + ((v13 + 3 + v12) & 0xFFFFFFFC)) & 0xFFFFFFFC;
  }
  for ( i = 0; i != v9; ++i )
    sub_C49D4(a2, 24);
  return v14;
}
