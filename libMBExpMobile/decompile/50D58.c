/*
 * func-name: alarm
 * func-address: 0x50d58
 * export-type: decompile
 * callers: 0x33e24c
 * callees: none
 */

// attributes: thunk
unsigned int alarm(unsigned int seconds)
{
  return __imp_alarm(seconds);
}
