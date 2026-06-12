/*
 * func-name: _ZNK14TiXmlAttribute16QueryDoubleValueEPd
 * func-address: 0x237960
 * export-type: decompile
 * callers: none
 * callees: 0x51c64
 */

int __fastcall TiXmlAttribute::QueryDoubleValue(TiXmlAttribute *this, double *a2)
{
  int v2; // r1
  int result; // r0

  v2 = sscanf((const char *)(*((_DWORD *)this + 6) + 8), "%lf", a2);
  result = 2;
  if ( v2 == 1 )
    return 0;
  return result;
}
