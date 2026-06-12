/*
 * func-name: sub_1FC74
 * func-address: 0x1fc74
 * export-type: decompile
 * callers: 0x9e970
 * callees: none
 */

int __fastcall sub_1FC74(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v3; // r3
  _DWORD *v4; // r0
  int v5; // r2

  if ( !a2 )
    return 37;
  result = *(_DWORD *)(a1 + 40);
  if ( result )
  {
    v3 = *(_DWORD **)(result + 4);
    v4 = (_DWORD *)(result + 4);
    if ( v4 == v3 )
    {
      v5 = 0;
    }
    else
    {
      v5 = 0;
      do
      {
        v3 = (_DWORD *)*v3;
        ++v5;
      }
      while ( v4 != v3 );
    }
    result = 0;
    *a2 = v5;
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
