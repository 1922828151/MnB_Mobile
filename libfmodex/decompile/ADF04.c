/*
 * func-name: sub_ADF04
 * func-address: 0xadf04
 * export-type: decompile
 * callers: 0xa6328
 * callees: 0x12bcc
 */

char *__fastcall sub_ADF04(FILE *a1, int a2)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  if ( fseek(a1, a2, 0) >= 0 )
    return 0;
  return (_BYTE *)(&word_12 + 1);
}
