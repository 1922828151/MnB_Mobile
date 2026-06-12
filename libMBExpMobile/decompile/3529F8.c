/*
 * func-name: sub_3529F8
 * func-address: 0x3529f8
 * export-type: decompile
 * callers: 0x54fa8, 0x552c4, 0x390e58
 * callees: none
 */

int __fastcall sub_3529F8(void *obj, void (*lpfunc)(void *), void *a3)
{
  return _cxa_atexit(lpfunc, obj, a3);
}
