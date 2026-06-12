/*
 * func-name: sub_AA8EC
 * func-address: 0xaa8ec
 * export-type: decompile
 * callers: 0x178b0, 0x27c2c, 0x40b4c, 0xa5ca8, 0xab8c0
 * callees: 0xa87e0, 0xad9b0, 0xada50, 0xada74, 0xada98
 */

int __fastcall sub_AA8EC(int a1)
{
  int v1; // r5
  int v3; // r0
  int *v4; // r1

  v1 = *(unsigned __int8 *)(a1 + 268);
  if ( *(_BYTE *)(a1 + 268) )
  {
    v3 = *(_DWORD *)(a1 + 280);
    *(_BYTE *)(a1 + 268) = 0;
    if ( !v3 || (v1 = sub_ADA50()) == 0 )
    {
      v1 = sub_ADA74(*(_DWORD *)(a1 + 284));
      if ( !v1 )
      {
        if ( *(_DWORD *)(a1 + 280) )
        {
          v1 = ((int (*)(void))sub_ADA98)();
          if ( v1 )
            return v1;
          *(_DWORD *)(a1 + 280) = 0;
        }
        v1 = sub_ADA98(*(_DWORD *)(a1 + 284));
        if ( !v1 )
        {
          *(_DWORD *)(a1 + 284) = 0;
          v1 = sub_AD9B0(*(_DWORD *)(a1 + 264));
          if ( !v1 )
          {
            v4 = *(int **)(a1 + 276);
            *(_DWORD *)(a1 + 264) = 0;
            if ( v4 )
            {
              sub_A87E0(_data_start[1], v4);
              *(_DWORD *)(a1 + 276) = 0;
            }
          }
        }
      }
    }
  }
  return v1;
}
