/*
 * func-name: sub_B7A08
 * func-address: 0xb7a08
 * export-type: decompile
 * callers: 0x4d984
 * callees: 0x11b70, 0x11ff0, 0x12efc, 0xb1304, 0xb13ac, 0xb25f8, 0xb5760
 */

void **sub_B7A08()
{
  void **v0; // r5
  void *v1; // r0
  _DWORD *v2; // r6
  void *v3; // r0
  _DWORD *v4; // r7
  _DWORD *v5; // r1
  int v6; // r2
  _DWORD *v7; // lr
  _DWORD *v8; // r0
  _DWORD *v9; // r12
  int v10; // r6
  int v11; // r3
  void **v13; // r0

  v0 = (void **)calloc(1u, 8u);
  if ( v0 )
  {
    v1 = calloc(1u, 0x1Cu);
    *v0 = v1;
    if ( !v1 )
    {
      v13 = v0;
      v0 = 0;
      free(v13);
      return v0;
    }
    v2 = calloc(1u, 0x1808u);
    v0[1] = v2;
    if ( v2 )
    {
      v3 = sub_B13AC();
      v4 = v0[1];
      v2[15] = v3;
      v2 = (_DWORD *)v4[15];
      if ( v2 )
      {
        v4[282] = 16;
        v2 = malloc(0x40u);
        v4[280] = v2;
        if ( v2 )
        {
          v5 = v0[1];
          v6 = 0;
          v7 = v5 + 15;
          v8 = v5 + 895;
          v9 = v5 + 23;
          do
          {
            ++v6;
            v7[1] = 0;
            ++v7;
            v9[1] = 0;
            ++v9;
            v8[1] = 0;
            ++v8;
          }
          while ( v6 != 8 );
          v10 = 0;
          v5[56] = 0;
          v5[57] = 0;
          v5[63] = 0;
          while ( 1 )
          {
            v11 = 3 * v10++;
            sub_B25F8(&v5[v11 + 32]);
            if ( v10 == 8 )
              break;
            v5 = v0[1];
          }
          *((_DWORD *)v0[1] + 14) = 0;
          sub_B5760((int *)v0);
          *(_DWORD *)*v0 = 9;
          return v0;
        }
        sub_B1304(*((void **)v0[1] + 15));
        free(v0[1]);
      }
      else
      {
        free(v4);
      }
    }
    free(*v0);
    free(v0);
    return (void **)v2;
  }
  return v0;
}
