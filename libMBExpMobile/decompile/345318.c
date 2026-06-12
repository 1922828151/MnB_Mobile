/*
 * func-name: sub_345318
 * func-address: 0x345318
 * export-type: decompile
 * callers: 0x3452ec, 0x345cd4, 0x345cee, 0x345f30, 0x346740, 0x346844
 * callees: 0x50f68, 0x345ef8
 */

int sub_345318()
{
  int v0; // r4
  char *v1; // r0

  v1 = strchr(*(const char **)(v0 + 128), 64);
  if ( !v1 )
    v1 = (char *)sub_345EF8();
  strchr(v1 + 1, 63);
  return sub_345336();
}
