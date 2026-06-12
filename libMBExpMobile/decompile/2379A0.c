/*
 * func-name: _ZN12TiXmlElement12SetAttributeEPKci
 * func-address: 0x2379a0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x517fc, 0x237a18
 */

int __fastcall TiXmlElement::SetAttribute(TiXmlElement *this, const char *a2, int a3)
{
  char s[64]; // [sp+4h] [bp-5Ch] BYREF

  snprintf(s, 0x40u, "%d", a3);
  TiXmlElement::SetAttribute(this, a2, s);
  return _stack_chk_guard;
}
