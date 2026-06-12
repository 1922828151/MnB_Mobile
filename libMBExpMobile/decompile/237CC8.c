/*
 * func-name: _ZN12TiXmlElement18SetDoubleAttributeEPKcd
 * func-address: 0x237cc8
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x517fc, 0x237a18
 */

int __fastcall TiXmlElement::SetDoubleAttribute(TiXmlElement *this, char *a2, double a3)
{
  char s[256]; // [sp+Ch] [bp-11Ch] BYREF

  snprintf(s, 0x100u, "%f", a3);
  TiXmlElement::SetAttribute(this, a2, s);
  return _stack_chk_guard;
}
