/*
 * func-name: sub_376824
 * func-address: 0x376824
 * export-type: decompile
 * callers: 0x376aa0, 0x376efc
 * callees: 0x352714, 0x352dec, 0x3767d0
 */

int __fastcall sub_376824(int result, unsigned int *a2, int a3)
{
  _DWORD *v4; // r5
  unsigned int v5; // r0
  unsigned int v6; // r6
  unsigned int v7; // r7
  void *v8; // r9
  unsigned int v9; // r0
  int v10; // r4
  unsigned int v11; // r0
  int v12; // r3
  int v13; // r3
  unsigned int v14; // r2
  int v15; // r0
  int v16; // r2
  void *v17; // r10
  unsigned int v18; // r0
  int v19; // r0
  unsigned int v20; // r12
  int v21; // r3
  int v22; // r3
  unsigned int v23; // r2
  int v24; // r12
  int v25; // r2
  unsigned int *v26; // r3
  unsigned int v27; // r1
  int v28; // r4
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int v31; // r2
  unsigned int i; // r4
  unsigned int *v33; // r3
  unsigned int v34; // r2

  v4 = (_DWORD *)result;
  if ( a3 )
  {
    v5 = sub_3767D0(a2);
    v6 = v5;
    if ( v5 > v4[2] - 1 )
    {
      v7 = v5 + 4;
      v8 = (void *)v4[1];
      if ( v5 + 4 > 0x1FC00000 )
        v9 = -1;
      else
        v9 = 4 * v7;
      v10 = operator new[](v9);
      v11 = v4[2];
      if ( v11 )
      {
        v12 = 0;
        do
        {
          *(_DWORD *)(v10 + v12) = *(_DWORD *)(v4[1] + v12);
          v12 += 4;
        }
        while ( v12 != 4 * v11 );
      }
      if ( v7 > v11 )
      {
        v13 = 0;
        v14 = 4 - v11 + v6;
        v15 = v10 + 4 * v11;
        v16 = 4 * v14;
        do
        {
          *(_DWORD *)(v15 + v13) = 0;
          v13 += 4;
        }
        while ( v13 != v16 );
      }
      v17 = (void *)v4[3];
      if ( v7 <= 0x1FC00000 )
        v18 = 4 * v7;
      else
        v18 = -1;
      v19 = operator new[](v18);
      v20 = v4[2];
      if ( v20 )
      {
        v21 = 0;
        do
        {
          *(_DWORD *)(v19 + v21) = *(_DWORD *)(v4[3] + v21);
          v21 += 4;
        }
        while ( v21 != 4 * v20 );
      }
      if ( v7 > v20 )
      {
        v22 = 0;
        v23 = 4 - v20 + v6;
        v24 = v19 + 4 * v20;
        v25 = 4 * v23;
        do
        {
          *(_DWORD *)(v24 + v22) = 0;
          v22 += 4;
        }
        while ( v22 != v25 );
      }
      v4[1] = v10;
      v4[2] = v7;
      v4[3] = v19;
      if ( v8 )
        operator delete[](v8);
      if ( v17 )
        operator delete[](v17);
    }
    v26 = (unsigned int *)(a3 + 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 + 1, v26) );
    __dmb(0xFu);
    v28 = v4[1];
    result = *(_DWORD *)(v28 + 4 * v6);
    if ( result )
    {
      v29 = (unsigned int *)(result + 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 == 1 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
    }
    v31 = v4[2];
    *(_DWORD *)(v28 + 4 * v6) = a3;
    if ( v31 )
    {
      for ( i = 0; i < v31; ++i )
      {
        result = *(_DWORD *)(v4[3] + 4 * i);
        if ( result )
        {
          v33 = (unsigned int *)(result + 4);
          __dmb(0xFu);
          do
            v34 = __ldrex(v33);
          while ( __strex(v34 - 1, v33) );
          __dmb(0xFu);
          if ( v34 == 1 )
            result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
          v31 = v4[2];
          *(_DWORD *)(v4[3] + 4 * i) = 0;
        }
      }
    }
  }
  return result;
}
