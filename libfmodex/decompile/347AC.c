/*
 * func-name: sub_347AC
 * func-address: 0x347ac
 * export-type: decompile
 * callers: 0x1e794
 * callees: none
 */

int __fastcall sub_347AC(int a1, _DWORD *a2, int a3)
{
  int v3; // r3
  bool v4; // zf
  int result; // r0
  bool v6; // zf
  int v7; // r2
  float v8; // s14
  unsigned int v9; // s15
  int v10; // r2

  v3 = *(_DWORD *)(a1 + 276);
  v4 = v3 == 7;
  if ( v3 != 7 )
    v4 = v3 == 0;
  if ( !v4 )
    return 54;
  if ( !a2 )
    return 37;
  if ( a3 == 269484032 )
  {
    v10 = *(_DWORD *)(a1 + 340);
    result = 0;
    *a2 = *(_DWORD *)(v10 + 80);
  }
  else
  {
    v6 = a3 == 2;
    if ( a3 != 2 )
      v6 = a3 == 4;
    if ( v6 )
    {
      if ( a3 == 2 )
      {
        v7 = *(_DWORD *)(a1 + 348);
        result = 0;
        *a2 = v7;
        return result;
      }
      if ( a3 != 1 )
        return a3 == 2;
    }
    else if ( a3 != 1 )
    {
      return sub_9EE70(*(_DWORD *)(a1 + 64), a2, a3, 0);
    }
    v8 = *(float *)(a1 + 76) * 0.001;
    v9 = *(_DWORD *)(a1 + 348);
    result = 0;
    *a2 = (unsigned int)(float)(v8 * (float)v9);
  }
  return result;
}
