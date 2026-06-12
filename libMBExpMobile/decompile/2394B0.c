/*
 * func-name: _ZN14TiXmlAttribute14SetDoubleValueEd
 * func-address: 0x2394b0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x517fc, 0x51c7c, 0x234f44
 */

int __fastcall TiXmlAttribute::SetDoubleValue(int **this, double a2)
{
  size_t v4; // r0
  char s[256]; // [sp+Ch] [bp-11Ch] BYREF

  snprintf(s, 0x100u, "%lf", a2);
  v4 = strlen(s);
  TiXmlString::assign(this + 6, s, v4);
  return _stack_chk_guard;
}
