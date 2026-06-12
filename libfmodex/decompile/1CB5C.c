/*
 * func-name: sub_1CB5C
 * func-address: 0x1cb5c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1CB5C(int a1, int a2)
{
  int v2; // r3
  int v3; // r2
  unsigned int v4; // r2
  int v5; // r3
  int v6; // r2
  unsigned int v7; // r2
  int v8; // r3
  int v9; // r2
  unsigned int v10; // r2
  int v11; // r3
  int v12; // r2
  unsigned int v13; // r2
  int v14; // r3
  int v15; // r2
  unsigned int v16; // r2
  int v17; // r3
  int v18; // r2
  unsigned int v19; // r2
  int v20; // r3
  int v21; // r2
  unsigned int v22; // r2

  v2 = *(_DWORD *)(a1 + 92);
  v3 = *(_DWORD *)(v2 + 276);
  if ( a2 )
    v4 = v3 & 0xFFFFFFFD;
  else
    v4 = v3 | 2;
  *(_DWORD *)(v2 + 276) = v4;
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 392);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 276);
      if ( a2 )
        v7 = v6 & 0xFFFFFFFD;
      else
        v7 = v6 | 2;
      *(_DWORD *)(v5 + 276) = v7;
    }
  }
  v8 = *(_DWORD *)(a1 + 760);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 276);
    if ( a2 )
      v10 = v9 & 0xFFFFFFFD;
    else
      v10 = v9 | 2;
    *(_DWORD *)(v8 + 276) = v10;
  }
  v11 = *(_DWORD *)(a1 + 764);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v11 + 276);
    if ( a2 )
      v13 = v12 & 0xFFFFFFFD;
    else
      v13 = v12 | 2;
    *(_DWORD *)(v11 + 276) = v13;
  }
  v14 = *(_DWORD *)(a1 + 768);
  if ( v14 )
  {
    v15 = *(_DWORD *)(v14 + 276);
    if ( a2 )
      v16 = v15 & 0xFFFFFFFD;
    else
      v16 = v15 | 2;
    *(_DWORD *)(v14 + 276) = v16;
  }
  v17 = *(_DWORD *)(a1 + 776);
  if ( v17 )
  {
    v18 = *(_DWORD *)(v17 + 276);
    if ( a2 )
      v19 = v18 & 0xFFFFFFFD;
    else
      v19 = v18 | 2;
    *(_DWORD *)(v17 + 276) = v19;
  }
  v20 = *(_DWORD *)(a1 + 32);
  if ( v20 )
  {
    v21 = *(_DWORD *)(v20 + 276);
    if ( a2 )
      v22 = v21 & 0xFFFFFFFD;
    else
      v22 = v21 | 2;
    *(_DWORD *)(v20 + 276) = v22;
  }
  return sub_18348(a1, a2);
}
