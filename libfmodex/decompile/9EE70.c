/*
 * func-name: sub_9EE70
 * func-address: 0x9ee70
 * export-type: decompile
 * callers: 0x347ac, 0x382e0
 * callees: 0xa49c0
 */

int __fastcall sub_9EE70(_DWORD *a1, int *a2, int a3)
{
  int (__fastcall *v5)(_DWORD *); // r12
  int result; // r0
  int v7; // r0
  int v8; // r3

  if ( a3 == 8 )
  {
    v7 = a1[68];
    if ( !v7 )
      *a2 = 0;
    result = sub_A49C0(v7, a2);
    if ( result )
      v8 = 0;
    else
      v8 = *a2 - a1[51];
    *a2 = v8;
  }
  else
  {
    v5 = (int (__fastcall *)(_DWORD *))a1[27];
    if ( v5 )
    {
      if ( (a3 & a1[21]) != 0 )
        return v5(a1 + 7);
      else
        return 25;
    }
    else
    {
      return 80;
    }
  }
  return result;
}
