/*
 * func-name: sub_ADF70
 * func-address: 0xadf70
 * export-type: decompile
 * callers: 0xa63e8
 * callees: 0x12464
 */

char *__fastcall sub_ADF70(FILE *a1)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  fclose(a1);
  return 0;
}
