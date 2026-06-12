/*
 * func-name: sub_C1EB0
 * func-address: 0xc1eb0
 * export-type: decompile
 * callers: 0xc2104, 0xc3690
 * callees: 0xb995c, 0xb9ac0, 0xc16dc, 0xc1e48
 */

__int64 __fastcall sub_C1EB0(int a1, int a2, _DWORD *a3, int a4, int *a5, unsigned __int64 *a6)
{
  int v9; // r0
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v13; // r0
  int v14; // r8
  int v15; // r3
  _DWORD *v16; // r2
  int v17; // t1
  __int64 v18; // [sp+8h] [bp-70h]
  int v19; // [sp+10h] [bp-68h]
  __int64 i; // [sp+18h] [bp-60h]
  unsigned __int64 v21; // [sp+24h] [bp-54h]
  __int64 v23; // [sp+30h] [bp-48h]
  __int64 v24; // [sp+38h] [bp-40h]
  _DWORD v25[14]; // [sp+40h] [bp-38h] BYREF

  v23 = -1;
  v18 = *(_QWORD *)(a2 + 8);
  v21 = -1;
  v19 = -1;
  v24 = v18;
  while ( 1 )
  {
    v24 -= 8500;
    if ( v24 < 0 )
    {
      v24 = 0;
      v9 = sub_C1E48((int *)a2, 0);
    }
    else
    {
      v9 = sub_C1E48((int *)a2, v24);
    }
    v10 = v9;
    if ( v9 )
      return v10;
    for ( i = -1; ; i = v10 )
    {
      v11 = *(_QWORD *)(a2 + 8);
      if ( v18 <= v11 )
        break;
      LODWORD(v13) = sub_C16DC(a1, a2, v25, SHIDWORD(v18), v18 - v11);
      v10 = v13;
      if ( (_DWORD)v13 == -128 )
      {
        if ( HIDWORD(v13) == -1 )
          return v10;
      }
      else if ( v13 == -139 )
      {
        return v10;
      }
      if ( v13 < 0 )
        break;
      v14 = sub_B9AC0((int)v25);
      v19 = v14;
      v21 = sub_B995C((int)v25);
      if ( *a5 == (__int64)v14 )
      {
        v23 = v10;
        *a6 = v21;
      }
      if ( !a3 || !a4 )
        goto LABEL_25;
      if ( v14 != *a3 )
      {
        v15 = a4;
        v16 = a3;
        while ( --v15 )
        {
          v17 = v16[1];
          ++v16;
          if ( v14 == v17 )
            goto LABEL_26;
        }
LABEL_25:
        v23 = -1;
        continue;
      }
LABEL_26:
      ;
    }
    if ( i != -1 )
    {
      if ( v23 != -1 )
        return v23;
      v10 = i;
      *a5 = v19;
      *a6 = v21;
      return v10;
    }
  }
}
