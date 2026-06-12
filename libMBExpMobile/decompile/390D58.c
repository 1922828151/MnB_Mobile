/*
 * func-name: sub_390D58
 * func-address: 0x390d58
 * export-type: decompile
 * callers: none
 * callees: 0x387ac0
 */

int **__fastcall sub_390D58(int **a1, int a2, int a3)
{
  int **result; // r0

  *a1 = (int *)&unk_278889C;
  switch ( a3 )
  {
    case 1:
      sub_387AC0(a1, (int *)"Future already retrieved", 0x18u);
      result = a1;
      break;
    case 2:
      sub_387AC0(a1, (int *)"Promise already satisfied", 0x19u);
      result = a1;
      break;
    case 3:
      sub_387AC0(a1, (int *)"No associated state", 0x13u);
      result = a1;
      break;
    case 4:
      sub_387AC0(a1, (int *)"Broken promise", 0xEu);
      result = a1;
      break;
    default:
      sub_387AC0(a1, (int *)"Unknown error", 0xDu);
      result = a1;
      break;
  }
  return result;
}
