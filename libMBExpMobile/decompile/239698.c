/*
 * func-name: _ZNK12TiXmlComment5PrintEP7__sFILEi
 * func-address: 0x239698
 * export-type: decompile
 * callers: none
 * callees: 0x511d8, 0x5170c
 */

int __fastcall TiXmlComment::Print(int a1, FILE *stream, int a3)
{
  int v3; // r6

  v3 = a3;
  if ( a3 >= 1 )
  {
    do
    {
      fwrite("    ", 4u, 1u, stream);
      --v3;
    }
    while ( v3 );
  }
  return fprintf(stream, "<!--%s-->", (const char *)(*(_DWORD *)(a1 + 32) + 8));
}
