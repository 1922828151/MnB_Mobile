/*
 * func-name: _ZN9Item_kind26get_relevant_char_propertyERiS0_
 * func-address: 0xcd804
 * export-type: decompile
 * callers: 0x76198, 0x19c450
 * callees: none
 */

int __fastcall Item_kind::get_relevant_char_property(Item_kind *this, int *a2, int *a3)
{
  int v3; // r0
  int result; // r0

  *a2 = -1;
  *a3 = -1;
  v3 = *((unsigned __int8 *)this + 3016);
  if ( (unsigned int)(v3 - 2) < 3 || v3 == 9 )
  {
LABEL_4:
    result = 0;
    *a2 = 0;
  }
  else
  {
    result = v3 - 1;
    switch ( result )
    {
      case 0:
        result = 24;
        *a3 = 24;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 8:
      case 10:
        return result;
      case 6:
        result = 26;
        *a3 = 26;
        break;
      case 7:
        result = 33;
        *a3 = 33;
        break;
      case 9:
        result = 34;
        *a3 = 34;
        break;
      case 11:
      case 12:
      case 13:
      case 14:
        goto LABEL_4;
    }
  }
  return result;
}
