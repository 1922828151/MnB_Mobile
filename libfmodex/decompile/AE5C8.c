/*
 * func-name: sub_AE5C8
 * func-address: 0xae5c8
 * export-type: decompile
 * callers: 0x2f6b8, 0xa7fe8
 * callees: 0xadc14
 */

int sub_AE5C8()
{
  int result; // r0

  if ( dword_134028 )
    return 0;
  result = sub_ADC14((pthread_mutex_t **)&dword_134024, 0);
  if ( !result )
    ++dword_134028;
  return result;
}
