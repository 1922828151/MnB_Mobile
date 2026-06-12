/*
 * func-name: __cxa_pure_virtual
 * func-address: 0x352b50
 * export-type: decompile
 * callers: none
 * callees: 0x518e0, 0x352764
 */

void __noreturn _cxa_pure_virtual(void)
{
  write(2, "pure virtual method called\n", 0x1Bu);
  std::terminate();
}
