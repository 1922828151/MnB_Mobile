/*
 * func-name: sub_1B278
 * func-address: 0x1b278
 * export-type: decompile
 * callers: none
 * callees: 0x8c5fc, 0x945f8
 */

int __fastcall sub_1B278(_DWORD *a1, _BYTE *a2)
{
  int result; // r0
  int v5; // r3
  bool v6; // zf

  if ( !a2 )
    return 37;
  v5 = a1[10];
  if ( (v5 & 0x10) != 0 )
  {
    result = 0;
    *a2 = 1;
    return result;
  }
  if ( a1[194] || a1[190] )
  {
    result = sub_8C5FC();
    v5 = (unsigned __int8)*a2 ^ 1;
    *a2 = v5;
  }
  else
  {
    if ( !a1[98] )
    {
      *a2 = 0;
      goto LABEL_12;
    }
    if ( !a1[7] )
    {
      *a2 = 0;
LABEL_12:
      result = 0;
      a1[10] = v5 & 0xFFFFFFAF;
      return result;
    }
    result = sub_945F8();
    v5 = (unsigned __int8)*a2 ^ 1;
    *a2 = v5;
  }
  v6 = v5 == 0;
  if ( v5 )
    result = 0;
  else
    v5 = a1[10];
  if ( v6 )
    goto LABEL_12;
  return result;
}
