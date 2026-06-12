/*
 * func-name: _ZSt18uncaught_exceptionv
 * func-address: 0x3913d4
 * export-type: decompile
 * callers: 0x37e940, 0x37eb44, 0x37efe8, 0x380cfc, 0x380f00, 0x38135c
 * callees: 0x352ac0
 */

bool std::uncaught_exception(void)
{
  return _cxa_get_globals()[1] != 0;
}
