/*
 * func-name: sub_BD5C4
 * func-address: 0xbd5c4
 * export-type: decompile
 * callers: 0xbd7c4, 0xc1890, 0xc3560, 0xc3b14
 * callees: 0x6ab5c, 0xc047c, 0xc0598
 */

int __fastcall sub_BD5C4(int result, _DWORD *a2)
{
  _DWORD *v2; // r5
  int v4; // r4
  int v5; // r2
  _DWORD *v6; // r8
  int i; // r6
  int v8; // t1
  int v9; // r1
  int v10; // r2
  _DWORD *v11; // r8
  int j; // r6
  int v13; // t1
  int v14; // r1
  int v15; // r2
  _DWORD *v16; // r8
  int k; // r6
  int v18; // t1
  int v19; // r1
  int v20; // r2
  _DWORD *v21; // r8
  int m; // r6
  int v23; // t1
  int v24; // r1
  int v25; // r6
  _DWORD *v26; // r8
  int v27; // r7
  int v28; // t1
  int v29; // r1
  int v30; // r3
  int v31; // r1
  int v32; // r1

  v2 = (_DWORD *)a2[7];
  v4 = result;
  if ( v2 )
  {
    v5 = v2[2];
    if ( v5 > 0 )
    {
      v6 = v2 + 6;
      for ( i = 0; i < v5; ++i )
      {
        v8 = v6[1];
        ++v6;
        v9 = v8;
        if ( v8 )
        {
          sub_6AB5C(v4, v9);
          v5 = v2[2];
        }
      }
    }
    v10 = v2[3];
    if ( v10 > 0 )
    {
      v11 = v2 + 134;
      for ( j = 0; j < v10; ++j )
      {
        v13 = v11[1];
        ++v11;
        v14 = v13;
        if ( v13 )
        {
          (*((void (__fastcall **)(int, int))*(&off_F3368 + *(v11 - 64)) + 2))(v4, v14);
          v10 = v2[3];
        }
      }
    }
    v15 = v2[4];
    if ( v15 > 0 )
    {
      v16 = v2 + 262;
      for ( k = 0; k < v15; ++k )
      {
        v18 = v16[1];
        ++v16;
        v19 = v18;
        if ( v18 )
        {
          (*(void (__fastcall **)(int, int))(dword_F336C[*(v16 - 64)] + 12))(v4, v19);
          v15 = v2[4];
        }
      }
    }
    v20 = v2[5];
    if ( v20 > 0 )
    {
      v21 = v2 + 390;
      for ( m = 0; m < v20; ++m )
      {
        v23 = v21[1];
        ++v21;
        v24 = v23;
        if ( v23 )
        {
          (*((void (__fastcall **)(int, int))*(&off_F3374 + *(v21 - 64)) + 3))(v4, v24);
          v20 = v2[5];
        }
      }
    }
    if ( (int)v2[6] > 0 )
    {
      v25 = 0;
      v26 = v2 + 454;
      v27 = 0;
      do
      {
        v28 = v26[1];
        ++v26;
        ++v27;
        v29 = v28;
        if ( v28 )
          sub_C0598(v4, v29);
        v30 = v2[711];
        v31 = v30 + v25;
        v25 += 44;
        if ( v30 )
          sub_C047C(v4, v31);
      }
      while ( v2[6] > v27 );
    }
    v32 = v2[711];
    if ( v32 )
      sub_6AB5C(v4, v32);
    result = sub_6AB5C(v4, (int)v2);
  }
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  a2[6] = 0;
  a2[7] = 0;
  return result;
}
