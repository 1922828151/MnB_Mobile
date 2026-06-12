/*
 * func-name: _ZNK14TiXmlAttribute11DoubleValueEv
 * func-address: 0x239540
 * export-type: decompile
 * callers: none
 * callees: 0x51c88
 */

double __fastcall TiXmlAttribute::DoubleValue(TiXmlAttribute *this)
{
  return strtod((const char *)(*((_DWORD *)this + 6) + 8), 0);
}
