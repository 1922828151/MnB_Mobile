/*
 * func-name: sub_B720C
 * func-address: 0xb720c
 * export-type: decompile
 * callers: 0xb8c64, 0xb8ce0
 * callees: 0xb1b1c, 0xb22cc, 0xb54ec
 */

int __fastcall sub_B720C(int a1, int a2)
{
  int v2; // r5
  int v3; // r6
  int v5; // r4
  int v6; // r2
  int v7; // r3
  int v8; // r4
  int v9; // r5
  unsigned int v10; // r2
  int result; // r0
  int v13; // [sp+10h] [bp-30h] BYREF
  _DWORD v14[11]; // [sp+14h] [bp-2Ch] BYREF

  v2 = 0;
  v3 = 1;
  v5 = 0;
  while ( 2 )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( *(_DWORD *)(v6 + 3520) )
    {
LABEL_3:
      v7 = *(unsigned __int8 *)(v6 + 3582);
      v14[0] = v7;
      *(_DWORD *)(v6 + 3520) = 0;
      if ( byte_EFA94[v5] == v7 )
        goto LABEL_13;
      goto LABEL_4;
    }
    while ( 1 )
    {
      if ( !sub_B1B1C(a1, *(int **)(v6 + 60), v14, 8u) )
        return 0;
      v7 = v14[0];
      if ( byte_EFA94[v5] == v14[0] )
        break;
LABEL_4:
      if ( byte_EFB14[v2] == v7 )
      {
        if ( ++v2 == 3 )
        {
          if ( sub_B1B1C(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), &v13, 0x18u) )
          {
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              ++v8;
              if ( !sub_B1B1C(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), &v13, 8u) )
                break;
              v9 = v13 & 0x7F | (v9 << 7);
              if ( v8 == 4 )
              {
                v10 = v9;
                v2 = 3;
                if ( sub_B22CC(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), v10) )
                  goto LABEL_9;
                return 0;
              }
            }
          }
          return 0;
        }
        goto LABEL_9;
      }
      if ( v7 == 255 )
      {
        *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3580) = -1;
        if ( !sub_B1B1C(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), v14, 8u) )
          return 0;
        if ( v14[0] == 255 )
        {
          *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3582) = -1;
          *(_DWORD *)(*(_DWORD *)(a2 + 4) + 3520) = 1;
        }
        else if ( v14[0] >> 2 == 62 )
        {
          result = 1;
          *(_BYTE *)(*(_DWORD *)(a2 + 4) + 3581) = v14[0];
          **(_DWORD **)a2 = 3;
          return result;
        }
      }
      if ( !v3 )
      {
        v2 = 0;
LABEL_9:
        v5 = 0;
        goto LABEL_10;
      }
      v3 = 0;
      v5 = 0;
      sub_B54EC(a2, 0);
      v2 = 0;
LABEL_10:
      v6 = *(_DWORD *)(a2 + 4);
      if ( *(_DWORD *)(v6 + 3520) )
        goto LABEL_3;
    }
LABEL_13:
    if ( (unsigned int)++v5 <= 3 )
    {
      v3 = 1;
      v2 = 0;
      continue;
    }
    break;
  }
  result = 1;
  **(_DWORD **)a2 = 1;
  return result;
}
