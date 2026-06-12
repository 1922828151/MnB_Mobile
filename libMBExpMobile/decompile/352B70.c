/*
 * func-name: __cxa_deleted_virtual
 * func-address: 0x352b70
 * export-type: decompile
 * callers: none
 * callees: 0x518e0, 0x352764
 */

void __noreturn _cxa_deleted_virtual(void)
{
  write(2, "deleted virtual method called\n", 0x1Eu);
  std::terminate();
}
