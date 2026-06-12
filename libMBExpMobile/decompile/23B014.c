/*
 * func-name: _ZN9TiXmlBase7IsAlphaEh13TiXmlEncoding
 * func-address: 0x23b014
 * export-type: decompile
 * callers: none
 * callees: 0x50f44
 */

int __fastcall TiXmlBase::IsAlpha(unsigned int a1)
{
  int result; // r0

  result = 1;
  if ( a1 <= 0x7E )
    return isalpha(a1);
  return result;
}
