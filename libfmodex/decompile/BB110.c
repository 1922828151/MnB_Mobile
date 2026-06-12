/*
 * func-name: sub_BB110
 * func-address: 0xbb110
 * export-type: decompile
 * callers: 0xbb328, 0xc1864, 0xc3560
 * callees: 0x6ab5c, 0xbe608
 */

void *__fastcall sub_BB110(void *result, int *a2)
{
  int v3; // r5
  int v4; // r11
  int v5; // r6
  int v6; // r7
  _DWORD *v7; // r3
  _DWORD *v8; // r3
  int v9; // r1
  int v10; // r8
  int v11; // r4
  int v12; // t1
  int v13; // r1
  int v14; // r1
  int v15; // r8
  int v16; // r4
  int v17; // t1
  int v18; // r1
  int v19; // r3
  int v20; // r12
  int i; // r4
  int v22; // r2
  int v23; // r1

  v3 = (int)result;
  if ( a2 )
  {
    v4 = *a2;
    v5 = a2[24];
    if ( *a2 )
      v6 = *(_DWORD *)(v4 + 28);
    else
      v6 = 0;
    if ( v5 )
    {
      v7 = *(_DWORD **)(v5 + 8);
      if ( v7 )
      {
        sub_BE608(result, *v7);
        sub_6AB5C(v3, **(_DWORD **)(v5 + 8));
        sub_6AB5C(v3, *(_DWORD *)(v5 + 8));
      }
      v8 = *(_DWORD **)(v5 + 12);
      if ( v8 )
      {
        sub_BE608(v3, *v8);
        sub_6AB5C(v3, **(_DWORD **)(v5 + 12));
        sub_6AB5C(v3, *(_DWORD *)(v5 + 12));
      }
      v9 = *(_DWORD *)(v5 + 20);
      if ( v9 )
      {
        if ( v6 && *(int *)(v6 + 16) > 0 )
        {
          v10 = v6 + 792;
          v11 = 0;
          while ( 1 )
          {
            v12 = *(_DWORD *)(v10 + 4);
            v10 += 4;
            v13 = *(_DWORD *)(v9 + 4 * v11++);
            (*(void (__fastcall **)(int, int))(dword_F336C[v12] + 16))(v3, v13);
            if ( *(_DWORD *)(v6 + 16) <= v11 )
              break;
            v9 = *(_DWORD *)(v5 + 20);
          }
          v9 = *(_DWORD *)(v5 + 20);
        }
        sub_6AB5C(v3, v9);
      }
      v14 = *(_DWORD *)(v5 + 24);
      if ( v14 )
      {
        if ( v6 && *(int *)(v6 + 20) > 0 )
        {
          v15 = v6 + 1304;
          v16 = 0;
          while ( 1 )
          {
            v17 = *(_DWORD *)(v15 + 4);
            v15 += 4;
            v18 = *(_DWORD *)(v14 + 4 * v16++);
            (*((void (__fastcall **)(int, int))*(&off_F3374 + v17) + 4))(v3, v18);
            if ( *(_DWORD *)(v6 + 20) <= v16 )
              break;
            v14 = *(_DWORD *)(v5 + 24);
          }
          v14 = *(_DWORD *)(v5 + 24);
        }
        sub_6AB5C(v3, v14);
      }
    }
    v19 = a2[1];
    if ( v19 )
    {
      if ( v4 )
      {
        v20 = *(_DWORD *)(v4 + 4);
        if ( v20 > 0 )
        {
          for ( i = 0; i < v20; ++i )
          {
            v22 = *(_DWORD *)(v19 + 4 * i);
            if ( v22 )
            {
              sub_6AB5C(v3, v22);
              v20 = *(_DWORD *)(v4 + 4);
              v19 = a2[1];
            }
          }
        }
      }
      sub_6AB5C(v3, v19);
      v23 = a2[2];
      if ( v23 )
        sub_6AB5C(v3, v23);
    }
    if ( v5 )
      sub_6AB5C(v3, v5);
    return memset(a2, 0, 0x68u);
  }
  return result;
}
