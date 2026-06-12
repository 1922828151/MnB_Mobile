/*
 * func-name: _ZN17TiXmlAttributeSet4FindERK11TiXmlString
 * func-address: 0x236974
 * export-type: decompile
 * callers: 0x23cb38
 * callees: 0x51e20
 */

int __fastcall TiXmlAttributeSet::Find(int a1, int **a2)
{
  int v3; // r7
  int v4; // r4
  const char *v5; // r6
  int v6; // r0

  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 == a1 )
    return 0;
  v5 = (const char *)(*a2 + 2);
  v4 = **a2;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v3 + 20);
    if ( *(_DWORD *)v6 == v4 && !strcmp((const char *)(v6 + 8), v5) )
      break;
    v3 = *(_DWORD *)(v3 + 32);
    if ( v3 == a1 )
      return 0;
  }
  return v3;
}
