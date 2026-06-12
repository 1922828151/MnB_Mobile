/*
 * func-name: sub_ADA74
 * func-address: 0xada74
 * export-type: decompile
 * callers: 0xaa8ec, 0xaa9b4, 0xaab58
 * callees: 0x1319c
 */

char *__fastcall sub_ADA74(sem_t *a1)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  if ( sem_wait(a1) >= 0 )
    return 0;
  return (_BYTE *)(&word_2A + 1);
}
