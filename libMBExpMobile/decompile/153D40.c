/*
 * func-name: _ZN14Network_player12pick_item_upERKiS1_
 * func-address: 0x153d40
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall Network_player::pick_item_up(Network_player *this, const int *a2, const int *a3)
{
  char *result; // r0

  *((_DWORD *)this + *a2 + 15497) = *a3;
  result = (char *)this + 4 * *a2;
  *((_DWORD *)result + 15506) = 1;
  return result;
}
