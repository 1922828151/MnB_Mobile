/*
 * func-name: sub_43374
 * func-address: 0x43374
 * export-type: decompile
 * callers: 0xa4418
 * callees: none
 */

float *__fastcall sub_43374(float *result, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // r12
  bool v7; // cc
  bool v8; // zf
  int v9; // r1

  v6 = *((unsigned __int8 *)result + 17);
  if ( *((_BYTE *)result + 17) )
    result = (float *)&dword_20;
  if ( !v6 )
  {
    if ( a2 - 8000 <= (unsigned int)&loc_2CEC0 )
    {
      v7 = a4 <= 6;
      if ( a4 <= 6 )
        v7 = a5 <= 16;
      if ( v7 )
      {
        v8 = a4 == 0;
        if ( a4 )
        {
          *((_DWORD *)result + 346) = a4;
          a4 = 22408;
        }
        *((_DWORD *)result + 343) = a2;
        *((_DWORD *)result + 342) = a3;
        if ( !v8 )
          result[a4 / 4u] = 0.0;
        *((_DWORD *)result + 5572) = a6;
        v9 = *((_DWORD *)result + 5602);
        if ( a5 > 0 )
          *((_DWORD *)result + 345) = a5;
        return sub_42D50((int)result, v9);
      }
      else
      {
        return (float *)(&dword_4C + 1);
      }
    }
    else
    {
      return (float *)(&dword_24 + 1);
    }
  }
  return result;
}
