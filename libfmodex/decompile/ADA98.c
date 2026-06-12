/*
 * func-name: sub_ADA98
 * func-address: 0xada98
 * export-type: decompile
 * callers: 0xaa8ec, 0xaa9b4, 0xab8c0
 * callees: 0x12350, 0xa87e0
 */

int __fastcall sub_ADA98(sem_t *a1)
{
  sem_destroy(a1);
  sub_A87E0(_data_start[1], &a1->__align);
  return 0;
}
