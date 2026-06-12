/*
 * func-name: _Z10mod_directPKc
 * func-address: 0x242cd0
 * export-type: decompile
 * callers: none
 * callees: 0x519b8, 0x51cc4, 0x20dff4
 */

char *__fastcall mod_direct(const char *a1)
{
  char *v2; // r0

  byte_2787008 = 0;
  v2 = rglString::char_p((rglString *)&mod_dir);
  strncpy(&byte_2787008, v2, 0xFFu);
  strncat(&byte_2787008, a1, 0xFFu);
  return &byte_2787008;
}
