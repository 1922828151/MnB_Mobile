/*
 * func-name: sub_351FCC
 * func-address: 0x351fcc
 * export-type: decompile
 * callers: 0x3520ac
 * callees: 0x50d88, 0x351e3c, 0x351f58
 */

char *__fastcall sub_351FCC(int a1, unsigned __int8 *a2, int a3)
{
  int RegionStart; // r0
  char *v6; // r5
  int v7; // r6
  char *v8; // r0
  int v9; // r3
  char *v10; // r0
  int v11; // r2
  int v12; // r3
  char v13; // t1
  char v14; // r2
  int v15; // r12
  char *result; // r0
  int v17; // r3
  char v18; // t1

  if ( a1 )
    RegionStart = Unwind_GetRegionStart();
  else
    RegionStart = 0;
  *(_DWORD *)a3 = RegionStart;
  v6 = (char *)(a2 + 1);
  v7 = *a2;
  if ( v7 == 255 )
  {
    *(_DWORD *)(a3 + 4) = RegionStart;
  }
  else
  {
    v8 = (char *)sub_351F58(v7);
    v6 = sub_351E3C(v7, v8, v6, (unsigned int *)(a3 + 4));
  }
  v9 = (unsigned __int8)*v6;
  v10 = v6 + 1;
  *(_BYTE *)(a3 + 20) = v9;
  if ( v9 == 255 )
  {
    *(_DWORD *)(a3 + 12) = 0;
  }
  else
  {
    v11 = 0;
    v12 = 0;
    *(_BYTE *)(a3 + 20) = -112;
    do
    {
      v13 = *v10++;
      v11 |= (v13 & 0x7F) << v12;
      v12 += 7;
    }
    while ( v13 < 0 );
    *(_DWORD *)(a3 + 12) = &v10[v11];
  }
  v14 = *v10;
  v15 = 0;
  result = v10 + 1;
  v17 = 0;
  *(_BYTE *)(a3 + 21) = v14;
  do
  {
    v18 = *result++;
    v15 |= (v18 & 0x7F) << v17;
    v17 += 7;
  }
  while ( v18 < 0 );
  *(_DWORD *)(a3 + 16) = &result[v15];
  return result;
}
