/*
 * func-name: _ZN9TiXmlBase10IsAlphaNumEh13TiXmlEncoding
 * func-address: 0x23b034
 * export-type: decompile
 * callers: none
 * callees: 0x51a9c
 */

int __fastcall TiXmlBase::IsAlphaNum(unsigned int a1)
{
  int result; // r0

  result = 1;
  if ( a1 <= 0x7E )
    return isalnum(a1);
  return result;
}
