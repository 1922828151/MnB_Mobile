/*
 * func-name: sub_8C29C
 * func-address: 0x8c29c
 * export-type: decompile
 * callers: 0x8c564
 * callees: 0x11c9c, 0x8b1f4
 */

int __fastcall sub_8C29C(int a1, char *a2, char *a3, unsigned int a4, int a5, int a6)
{
  int v6; // r3
  int v7; // r3
  int v8; // r5
  char *v9; // r0
  char *v10; // r1
  int v11; // r12
  int v12; // r2
  unsigned int v13; // r2
  int v14; // r1
  int v15; // r3
  bool v16; // zf
  float v17; // r1
  _DWORD *v18; // r0
  int v20; // [sp+20h] [bp-58h]
  int v21; // [sp+24h] [bp-54h]

  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 49472) >= a5
      && *(_DWORD *)(a1 + 49464)
      && (v6 = *(unsigned __int16 *)(a1 + 36), (v6 & ~(-1 << a5)) != 0) )
    {
      if ( a5 > 0 )
      {
        v20 = 0;
        v21 = 0;
        v7 = v6 & 1;
        v8 = 4 * a5;
        if ( v7 )
          goto LABEL_16;
LABEL_7:
        v9 = &a3[v20];
        v10 = &a2[v20];
        v11 = (int)&a3[v20];
        v12 = (int)&a2[v20];
        if ( a4 >> 2 )
        {
          v13 = a4 >> 2;
          do
          {
            --v13;
            *(_DWORD *)&v9[v7] = *(_DWORD *)&v10[v7];
            *(_DWORD *)&a3[v8 + v20 + v7] = *(_DWORD *)&a2[v8 + v20 + v7];
            *(_DWORD *)&v9[8 * a5 + v7] = *(_DWORD *)&v10[8 * a5 + v7];
            *(_DWORD *)&a3[12 * a5 + v20 + v7] = *(_DWORD *)&a2[12 * a5 + v20 + v7];
            v7 += 16 * a5;
          }
          while ( v13 );
          v11 = (int)&a3[4 * v21 + (a4 >> 2) * 16 * a5];
          v12 = (int)&a2[4 * v21 + (a4 >> 2) * 16 * a5];
        }
        v14 = a4 & 3;
        if ( (a4 & 3) != 0 )
        {
          v15 = 0;
          do
          {
            --v14;
            *(_DWORD *)(v11 + v15) = *(_DWORD *)(v12 + v15);
            v15 += v8;
          }
          while ( v14 );
        }
        while ( 1 )
        {
          v16 = ++v21 == a5;
          v20 += 4;
          if ( v16 )
            break;
          v7 = ((int)*(unsigned __int16 *)(a1 + 36) >> v21) & 1;
          if ( !v7 )
            goto LABEL_7;
LABEL_16:
          v17 = *(float *)(a1 + 49448);
          v18 = (_DWORD *)(*(_DWORD *)(a1 + 49464) + 20495 * v20);
          v18[20491] = *(_DWORD *)(a1 + 49452);
          v18[20492] = *(_DWORD *)(a1 + 49476);
          sub_8B1F4(v18, v17, a4, *(_DWORD *)(a1 + 49456), (float)*(int *)(a1 + 49468), (int)a2, (int)a3, v21, a5);
        }
      }
    }
    else
    {
      memcpy(a3, a2, a6 * 4 * a4);
    }
  }
  return 0;
}
