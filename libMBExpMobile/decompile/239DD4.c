/*
 * func-name: _ZNK16TiXmlDeclaration5PrintEP7__sFILEi
 * func-address: 0x239dd4
 * export-type: decompile
 * callers: none
 * callees: 0x511d8, 0x5170c
 */

size_t __fastcall TiXmlDeclaration::Print(_DWORD *a1, FILE *s)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0

  fwrite("<?xml ", 6u, 1u, s);
  v4 = a1[11];
  if ( *(_DWORD *)v4 )
    fprintf(s, "version=\"%s\" ", (const char *)(v4 + 8));
  v5 = a1[12];
  if ( *(_DWORD *)v5 )
    fprintf(s, "encoding=\"%s\" ", (const char *)(v5 + 8));
  v6 = a1[13];
  if ( *(_DWORD *)v6 )
    fprintf(s, "standalone=\"%s\" ", (const char *)(v6 + 8));
  return fwrite("?>", 2u, 1u, s);
}
