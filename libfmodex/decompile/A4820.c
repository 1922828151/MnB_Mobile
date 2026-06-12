/*
 * func-name: sub_A4820
 * func-address: 0xa4820
 * export-type: decompile
 * callers: 0x1f444, 0x37bf8, 0xa5d24
 * callees: none
 */

int __fastcall sub_A4820(int *a1)
{
  int v1; // r3

  v1 = *a1;
  *((_BYTE *)a1 + 392) = 1;
  return (*(int (**)(void))(v1 + 32))();
}
