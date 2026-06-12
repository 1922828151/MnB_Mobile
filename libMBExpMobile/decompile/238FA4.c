/*
 * func-name: _ZNK13TiXmlDocument5PrintEP7__sFILEi
 * func-address: 0x238fa4
 * export-type: decompile
 * callers: none
 * callees: 0x5101c
 */

int __fastcall TiXmlDocument::Print(int result, FILE *a2, int a3)
{
  _DWORD *i; // r6

  for ( i = *(_DWORD **)(result + 24); i; i = (_DWORD *)i[10] )
  {
    (*(void (__fastcall **)(_DWORD *, FILE *, int))(*i + 8))(i, a2, a3);
    result = fputc(10, a2);
  }
  return result;
}
