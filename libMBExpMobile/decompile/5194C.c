/*
 * func-name: pipe
 * func-address: 0x5194c
 * export-type: decompile
 * callers: 0x338470
 * callees: none
 */

// attributes: thunk
int pipe(int pipedes[2])
{
  return __imp_pipe(pipedes);
}
