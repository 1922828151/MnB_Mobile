/*
 * func-name: _ZNK13TiXmlDocument8SaveFileEP7__sFILE
 * func-address: 0x238df8
 * export-type: decompile
 * callers: none
 * callees: 0x5101c
 */

int __fastcall TiXmlDocument::SaveFile(_BYTE *a1, FILE *stream)
{
  if ( a1[68] )
  {
    fputc(239, stream);
    fputc(187, stream);
    fputc(191, stream);
  }
  (*(void (__fastcall **)(_BYTE *, FILE *, _DWORD))(*(_DWORD *)a1 + 8))(a1, stream, 0);
  return 1;
}
