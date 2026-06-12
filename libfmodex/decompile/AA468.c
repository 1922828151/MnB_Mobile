/*
 * func-name: sub_AA468
 * func-address: 0xaa468
 * export-type: decompile
 * callers: 0xa6934, 0xa9db8
 * callees: 0xaa414
 */

_BYTE *__fastcall sub_AA468(_BYTE *a1, _BYTE *a2)
{
  _BYTE *v4; // r8
  int v6; // r8
  _BYTE *v7; // r6
  _BYTE *v9; // r10
  int v11; // r10
  int v12; // r5

  if ( !*a2 )
    return a1;
  v4 = a2;
  while ( *++v4 )
    ;
  v6 = v4 - a2;
  if ( !v6 )
    return a1;
  if ( *a1 )
  {
    v9 = a1;
    while ( *++v9 )
      ;
  }
  else
  {
    v9 = a1;
  }
  v11 = v9 - a1;
  if ( v11 < v6 )
    return 0;
  v12 = 0;
  while ( 1 )
  {
    v7 = &a1[v12];
    if ( !sub_AA414(&a1[v12++], a2, v6) )
      break;
    if ( v6 > v11 - v12 )
      return 0;
  }
  return v7;
}
