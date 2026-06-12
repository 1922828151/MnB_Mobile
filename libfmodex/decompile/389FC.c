/*
 * func-name: sub_389FC
 * func-address: 0x389fc
 * export-type: decompile
 * callers: none
 * callees: 0x11d98, 0x127f4, 0x3865c
 */

int __fastcall sub_389FC(int a1, _DWORD *a2, int a3)
{
  float v5; // s15
  int v6; // r5
  unsigned int v7; // r3
  unsigned int v8; // r0

  if ( !a2 )
    return 37;
  if ( a3 != 0x80000 )
  {
    switch ( a3 )
    {
      case 2:
        v6 = 0;
        *a2 = *(_DWORD *)(a1 + 40);
        return v6;
      case 1:
        v5 = *(float *)(a1 + 76);
        if ( v5 == 0.0 )
        {
          v6 = 0;
          *a2 = -1;
        }
        else
        {
          v7 = *(_DWORD *)(a1 + 40);
          v6 = 0;
          if ( v7 == -1 )
            *a2 = -1;
          else
            *a2 = 1000 * (unsigned __int64)v7 / (unsigned __int64)v5;
        }
        return v6;
      case 4:
        v8 = *(_DWORD *)(a1 + 40);
        if ( v8 == -1 )
        {
          v6 = 0;
          *a2 = -1;
        }
        else
        {
          v6 = *(_DWORD *)(a1 + 28) & 0x200;
          if ( v6 )
          {
            v6 = 0;
            *a2 = *(_DWORD *)(a1 + 68) * 2 * v8;
          }
          else
          {
            sub_3865C(v8, a2, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 24), 1u);
          }
        }
        return v6;
    }
    if ( *(_DWORD *)(a1 + 64) )
      return sub_9EDA8();
    return 37;
  }
  v6 = 0;
  *a2 = *(_DWORD *)(a1 + 160);
  return v6;
}
