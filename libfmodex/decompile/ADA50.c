/*
 * func-name: sub_ADA50
 * func-address: 0xada50
 * export-type: decompile
 * callers: 0xaa8dc, 0xaa8ec, 0xaab58, 0xabaa4
 * callees: 0x12dac
 */

char *__fastcall sub_ADA50(sem_t *a1)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  if ( sem_post(a1) >= 0 )
    return 0;
  return (_BYTE *)(&word_2A + 1);
}
