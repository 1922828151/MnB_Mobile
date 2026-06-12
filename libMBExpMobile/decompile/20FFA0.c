/*
 * func-name: _ZN9rglString24move_cursor_to_next_charERKc
 * func-address: 0x20ffa0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall rglString::move_cursor_to_next_char(int *this, const char *a2)
{
  int v2; // r3
  int v3; // r12

  v2 = *this;
  v3 = this[3];
  if ( *this < v3 )
  {
    while ( *(unsigned __int8 *)(this[1] + v2) != *(unsigned __int8 *)a2 )
    {
      if ( ++v2 >= v3 )
        goto LABEL_6;
    }
    v3 = v2;
  }
LABEL_6:
  *this = v3;
  return this;
}
