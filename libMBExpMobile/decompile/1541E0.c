/*
 * func-name: _ZN14Network_player8buy_itemERKiS1_
 * func-address: 0x1541e0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

char *__fastcall Network_player::buy_item(Network_player *this, const int *a2, const int *a3)
{
  char *result; // r0

  result = (char *)this + 4 * *a2;
  *((_DWORD *)result + 15497) = *a3;
  return result;
}
