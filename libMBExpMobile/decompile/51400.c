/*
 * func-name: sigaction
 * func-address: 0x51400
 * export-type: decompile
 * callers: 0x33e24c
 * callees: none
 */

// attributes: thunk
int sigaction(int sig, const struct sigaction *act, struct sigaction *oact)
{
  return __imp_sigaction(sig, act, oact);
}
