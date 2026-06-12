/*
 * func-name: sub_39987C
 * func-address: 0x39987c
 * export-type: decompile
 * callers: 0x3957e4, 0x3994e4
 * callees: 0x398d4c, 0x3994e4
 */

unsigned int __fastcall sub_39987C(unsigned int a1, unsigned int a2, int **a3, int *a4)
{
  _DWORD *v4; // r8
  int v8; // r3
  int v9; // r0
  int v10; // r1
  unsigned int result; // r0
  unsigned int v12; // r1
  int v13; // r2
  int v14; // r1
  char *v15; // r5
  int v16; // lr
  char v17; // r10
  char v18; // t1
  void (__fastcall *v19)(unsigned int, int, _DWORD); // r3
  int v20; // r1
  int v21; // r2
  void (__fastcall *v22)(unsigned int, int, int); // r3
  int v23; // r2
  void (__fastcall *v24)(unsigned int); // r3
  int (__fastcall *v25)(unsigned int); // r3
  void (__fastcall *v26)(unsigned int); // r3

  v4 = a4;
  if ( a4 )
  {
    while ( a4[2] )
    {
      a4 = (int *)*a4;
      if ( !a4 )
      {
        sub_3994E4(a1, a2, v4, 0);
        goto LABEL_5;
      }
    }
    if ( *(_DWORD *)a4[1] == 42 )
    {
      sub_3994E4(a1, a2, v4, 0);
      v10 = *(_DWORD *)(a1 + 256);
      goto LABEL_10;
    }
    v14 = *(_DWORD *)(a1 + 256);
    v15 = "e (";
    do
    {
      v16 = v14 + 1;
      v18 = *++v15;
      v17 = v18;
      if ( v14 == 255 )
      {
        v19 = *(void (__fastcall **)(unsigned int, int, _DWORD))(a1 + 264);
        *(_BYTE *)(a1 + 255) = 0;
        v19(a1, 255, *(_DWORD *)(a1 + 268));
        v16 = 1;
        v14 = 0;
        ++*(_DWORD *)(a1 + 288);
      }
      *(_DWORD *)(a1 + 256) = v16;
      *(_BYTE *)(a1 + v14) = v17;
      v14 = v16;
      *(_BYTE *)(a1 + 260) = v17;
    }
    while ( v15 != "(" );
    sub_3994E4(a1, a2, v4, 0);
    v20 = *(_DWORD *)(a1 + 256);
    if ( v20 == 255 )
    {
      v24 = *(void (__fastcall **)(unsigned int))(a1 + 264);
      *(_BYTE *)(a1 + 255) = 0;
      v24(a1);
      v20 = 0;
      v21 = 1;
      ++*(_DWORD *)(a1 + 288);
    }
    else
    {
      v21 = v20 + 1;
    }
    *(_DWORD *)(a1 + 256) = v21;
    v8 = v21;
    *(_BYTE *)(a1 + v20) = 41;
    *(_BYTE *)(a1 + 260) = 41;
  }
  else
  {
LABEL_5:
    v8 = *(_DWORD *)(a1 + 256);
  }
  if ( v8 == 255 )
  {
    v22 = *(void (__fastcall **)(unsigned int, int, int))(a1 + 264);
    v23 = *(_DWORD *)(a1 + 268);
    *(_BYTE *)(a1 + 255) = 0;
    v22(a1, 255, v23);
    v8 = 0;
    v9 = 1;
    ++*(_DWORD *)(a1 + 288);
  }
  else
  {
    v9 = v8 + 1;
  }
  v10 = v9;
  *(_DWORD *)(a1 + 256) = v9;
  *(_BYTE *)(a1 + v8) = 32;
  *(_BYTE *)(a1 + 260) = 32;
LABEL_10:
  if ( v10 == 255 )
  {
    v26 = *(void (__fastcall **)(unsigned int))(a1 + 264);
    *(_BYTE *)(a1 + 255) = 0;
    v26(a1);
    v10 = 0;
    result = 1;
    ++*(_DWORD *)(a1 + 288);
  }
  else
  {
    result = v10 + 1;
  }
  *(_DWORD *)(a1 + 256) = result;
  *(_BYTE *)(a1 + v10) = 91;
  *(_BYTE *)(a1 + 260) = 91;
  if ( *a3 )
  {
    result = sub_398D4C(a1, a2, *a3);
    v12 = *(_DWORD *)(a1 + 256);
  }
  else
  {
    v12 = result;
  }
  if ( v12 == 255 )
  {
    v25 = *(int (__fastcall **)(unsigned int))(a1 + 264);
    *(_BYTE *)(a1 + 255) = 0;
    result = v25(a1);
    v12 = 0;
    v13 = 1;
    ++*(_DWORD *)(a1 + 288);
  }
  else
  {
    v13 = v12 + 1;
  }
  *(_DWORD *)(a1 + 256) = v13;
  *(_BYTE *)(a1 + v12) = 93;
  *(_BYTE *)(a1 + 260) = 93;
  return result;
}
