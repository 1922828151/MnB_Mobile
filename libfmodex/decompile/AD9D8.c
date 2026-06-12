/*
 * func-name: sub_AD9D8
 * func-address: 0xad9d8
 * export-type: decompile
 * callers: 0xae60c, 0xaf6b0
 * callees: 0x13160
 */

char *__fastcall sub_AD9D8(void *a1)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  dlclose(a1);
  return 0;
}
