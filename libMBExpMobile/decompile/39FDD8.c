/*
 * func-name: sub_39FDD8
 * func-address: 0x39fdd8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_39FDD8(int a1, int a2, int *a3, unsigned int a4)
{
  int *v4; // r4
  int *v9; // r5
  int v10; // r2

  v4 = a3;
  if ( (unsigned int)a3 < a4 )
  {
    v9 = a3;
    while ( 1 )
    {
      v10 = *v9;
      v4 = v9++;
      if ( !(*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 8))(a1, a2, v10) )
        break;
      if ( a4 <= (unsigned int)v9 )
        return v9;
    }
  }
  return v4;
}
