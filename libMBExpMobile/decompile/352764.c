/*
 * func-name: _ZSt9terminatev
 * func-address: 0x352764
 * export-type: decompile
 * callers: 0x351c00, 0x351cb4, 0x3520ac, 0x352788, 0x352794, 0x3527e0, 0x352878, 0x3528f4, 0x352ac0, 0x352b50, 0x352b70, 0x391220, 0x391300, 0x39144c, 0x3914fc, 0x39a6e4, 0x39a878, 0x39b054
 * callees: 0x352730
 */

void __noreturn std::terminate(void)
{
  __cxxabiv1::__terminate((void (__fastcall *)(void (*)(void)))__cxxabiv1::__terminate_handler);
}
