/*
 * func-name: sub_1FCC4
 * func-address: 0x1fcc4
 * export-type: decompile
 * callers: 0x9e938
 * callees: none
 */

int __fastcall sub_1FCC4(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // r3
  _DWORD *v4; // r4
  _DWORD *v5; // r3
  int v6; // r12
  _DWORD *v7; // r0
  int v8; // r3
  int v9; // r0

  v3 = *(_DWORD *)(a1 + 40);
  if ( !v3 )
    return 37;
  v4 = *(_DWORD **)(v3 + 4);
  v5 = (_DWORD *)(v3 + 4);
  if ( v5 == v4 )
  {
    v6 = 0;
  }
  else
  {
    v7 = v4;
    v6 = 0;
    do
    {
      v7 = (_DWORD *)*v7;
      ++v6;
    }
    while ( v5 != v7 );
  }
  if ( ((int)a2 >= v6) | (a2 >> 31) || !a3 )
    return 37;
  v8 = 0;
  if ( v4 )
    --v4;
  do
  {
    v9 = v4[1];
    if ( v8++ == a2 )
      *a3 = v4;
    v4 = (_DWORD *)(v9 - 4);
    if ( !v9 )
      v4 = 0;
  }
  while ( v8 != v6 );
  return 0;
}
