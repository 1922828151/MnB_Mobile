/*
 * func-name: _ZNK13TiXmlDocument9StreamOutEP14TiXmlOutStream
 * func-address: 0x238fec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlDocument::StreamOut(int result, int a2)
{
  _DWORD *i; // r5

  for ( i = *(_DWORD **)(result + 24); i; i = (_DWORD *)i[10] )
  {
    (*(void (__fastcall **)(_DWORD *, int))(*i + 16))(i, a2);
    result = (*(int (__fastcall **)(_DWORD *))(*i + 24))(i);
    if ( result )
      break;
  }
  return result;
}
