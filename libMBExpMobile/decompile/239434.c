/*
 * func-name: _ZN14TiXmlAttribute11SetIntValueEi
 * func-address: 0x239434
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x517fc, 0x51c7c, 0x234f44
 */

int __fastcall TiXmlAttribute::SetIntValue(int **this, int a2)
{
  size_t v3; // r0
  char s[64]; // [sp+4h] [bp-54h] BYREF

  snprintf(s, 0x40u, "%d", a2);
  v3 = strlen(s);
  TiXmlString::assign(this + 6, s, v3);
  return _stack_chk_guard;
}
