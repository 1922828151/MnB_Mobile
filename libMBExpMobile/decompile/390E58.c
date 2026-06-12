/*
 * func-name: sub_390E58
 * func-address: 0x390e58
 * export-type: decompile
 * callers: 0x389808
 * callees: 0x3518fc, 0x351a4c, 0x3529f8, 0x3a0afc
 */

int *sub_390E58()
{
  if ( (dword_27888A4 & 1) == 0 && _cxa_guard_acquire(&dword_27888A4) )
  {
    dword_27888A0 = 0;
    sub_3A0AFC(&dword_27888A0);
    dword_27888A0 = (int)off_3D67A8;
    _cxa_guard_release(&dword_27888A4);
    sub_3529F8(&dword_27888A0, (void (*)(void *))sub_390B60, &_data_start);
  }
  return &dword_27888A0;
}
