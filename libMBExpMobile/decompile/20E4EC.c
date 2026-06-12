/*
 * func-name: _ZNK9rglString16substring_equalsERKiS1_RKS_
 * func-address: 0x20e4ec
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::substring_equals(rglString *this, int *a2, int *a3, const rglString *a4)
{
  int v5; // r5
  int v6; // r0
  int v7; // lr
  int v8; // r1
  int v9; // r2
  int result; // r0
  int v11; // r3
  int v12; // r2

  v5 = *a3;
  v6 = *((_DWORD *)this + 3);
  if ( *a3 >= v6 )
    v5 = v6;
  if ( !v6 )
    return *((_DWORD *)a4 + 3) == 0;
  v7 = *a2;
  v8 = v5 - *a2;
  if ( v8 <= 0 )
    return *((_DWORD *)a4 + 3) == 0;
  v9 = *((_DWORD *)a4 + 3);
  result = 0;
  if ( v8 == v9 )
  {
    if ( v9 )
    {
      result = 1;
      if ( v7 < v5 )
      {
        v11 = *((_DWORD *)a4 + 1);
        v12 = v7 + 1;
        do
        {
          result = 0;
          if ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + v12 - 1) != *(unsigned __int8 *)(v11 + v12 - 1) )
            break;
          result = 1;
        }
        while ( v12++ < v5 );
      }
    }
  }
  return result;
}
