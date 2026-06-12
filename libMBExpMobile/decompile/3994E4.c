/*
 * func-name: sub_3994E4
 * func-address: 0x3994e4
 * export-type: decompile
 * callers: 0x39987c, 0x399ae0
 * callees: 0x51bb0, 0x51c7c, 0x398d4c, 0x398d6c, 0x39987c, 0x399ae0
 */

int __fastcall sub_3994E4(int result, unsigned int a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // r4
  unsigned int v5; // r5
  int v8; // r2
  int v9; // r3
  int v10; // r9
  int v11; // r10
  int v12; // r1
  char *v13; // r6
  int v14; // r3
  char v15; // r10
  char v16; // t1
  void (__fastcall *v17)(unsigned int, int, int); // r3
  int v18; // r2
  int v19; // r1
  int v20; // r2
  void (__fastcall *v21)(unsigned int, int, int); // r3
  int v22; // r2
  int *v23; // r4
  int v24; // r3
  int v25; // r1
  char *v26; // r6
  int v27; // r3
  char v28; // r8
  char v29; // t1
  void (__fastcall *v30)(unsigned int, int, int); // r3
  int v31; // r2
  size_t v32; // r0
  int v33; // r1
  char *v34; // r6
  char *v35; // r10
  int v36; // r3
  char v37; // r8
  char v38; // t1
  void (__fastcall *v39)(unsigned int, int, int); // r3
  int v40; // r2
  char *v41; // r6
  int v42; // r3
  char v43; // r8
  char v44; // t1
  void (__fastcall *v45)(unsigned int, int, int); // r3
  int v46; // r2
  char v47; // [sp+3h] [bp-45h] BYREF
  char s[68]; // [sp+4h] [bp-44h] BYREF

  v4 = a3;
  v5 = result;
  if ( !a3 || *(_DWORD *)(result + 280) )
    return result;
  while ( 1 )
  {
    if ( v4[2] )
      goto LABEL_12;
    v8 = v4[1];
    result = *(_DWORD *)v8;
    if ( !a4 && (unsigned int)(result - 28) <= 4 )
      goto LABEL_12;
    v9 = v4[3];
    v4[2] = 1;
    v10 = *(_DWORD *)(v5 + 272);
    *(_DWORD *)(v5 + 272) = v9;
    if ( result == 41 )
    {
      result = sub_399AE0(v5, a2, v8 + 8, *v4);
      *(_DWORD *)(v5 + 272) = v10;
      return result;
    }
    if ( result == 42 )
    {
      result = sub_39987C(v5, a2, v8 + 4, *v4);
      *(_DWORD *)(v5 + 272) = v10;
      return result;
    }
    if ( result == 2 )
      break;
    result = sub_398D6C(v5, a2, (int *)v8);
    *(_DWORD *)(v5 + 272) = v10;
LABEL_12:
    v4 = (_DWORD *)*v4;
    if ( !v4 || *(_DWORD *)(v5 + 280) )
      return result;
  }
  v11 = *(_DWORD *)(v5 + 276);
  *(_DWORD *)(v5 + 276) = 0;
  sub_398D4C(v5, a2, *(int **)(v8 + 4));
  *(_DWORD *)(v5 + 276) = v11;
  if ( (a2 & 4) != 0 )
  {
    v19 = *(_DWORD *)(v5 + 256);
    if ( v19 == 255 )
    {
      v21 = *(void (__fastcall **)(unsigned int, int, int))(v5 + 264);
      v22 = *(_DWORD *)(v5 + 268);
      *(_BYTE *)(v5 + 255) = 0;
      v21(v5, 255, v22);
      v19 = 0;
      v20 = 1;
      ++*(_DWORD *)(v5 + 288);
    }
    else
    {
      v20 = v19 + 1;
    }
    *(_DWORD *)(v5 + 256) = v20;
    *(_BYTE *)(v5 + v19) = 46;
    *(_BYTE *)(v5 + 260) = 46;
  }
  else
  {
    v12 = *(_DWORD *)(v5 + 256);
    v13 = &algn_3B8D56[1];
    do
    {
      v14 = v12 + 1;
      v16 = *++v13;
      v15 = v16;
      if ( v12 == 255 )
      {
        v17 = *(void (__fastcall **)(unsigned int, int, int))(v5 + 264);
        v18 = *(_DWORD *)(v5 + 268);
        *(_BYTE *)(v5 + 255) = 0;
        v17(v5, 255, v18);
        v14 = 1;
        v12 = 0;
        ++*(_DWORD *)(v5 + 288);
      }
      *(_DWORD *)(v5 + 256) = v14;
      *(_BYTE *)(v5 + v12) = v15;
      v12 = v14;
      *(_BYTE *)(v5 + 260) = v15;
    }
    while ( v13 != ":" );
  }
  v23 = *(int **)(v4[1] + 8);
  v24 = *v23;
  if ( *v23 != 69 )
    goto LABEL_28;
  v25 = *(_DWORD *)(v5 + 256);
  v26 = &algn_3B8D5B;
  do
  {
    v27 = v25 + 1;
    v29 = *++v26;
    v28 = v29;
    if ( v25 == 255 )
    {
      v30 = *(void (__fastcall **)(unsigned int, int, int))(v5 + 264);
      v31 = *(_DWORD *)(v5 + 268);
      *(_BYTE *)(v5 + 255) = 0;
      v30(v5, 255, v31);
      v27 = 1;
      v25 = 0;
      ++*(_DWORD *)(v5 + 288);
    }
    *(_DWORD *)(v5 + 256) = v27;
    *(_BYTE *)(v5 + v25) = v28;
    v25 = v27;
    *(_BYTE *)(v5 + 260) = v28;
  }
  while ( v26 != "#" );
  sprintf(s, "%ld", v23[2] + 1);
  v32 = strlen(s);
  if ( v32 )
  {
    v34 = &v47;
    v33 = *(_DWORD *)(v5 + 256);
    v35 = &s[v32 - 1];
    do
    {
      v36 = v33 + 1;
      v38 = *++v34;
      v37 = v38;
      if ( v33 == 255 )
      {
        v39 = *(void (__fastcall **)(unsigned int, int, int))(v5 + 264);
        v40 = *(_DWORD *)(v5 + 268);
        *(_BYTE *)(v5 + 255) = 0;
        v39(v5, 255, v40);
        v36 = 1;
        v33 = 0;
        ++*(_DWORD *)(v5 + 288);
      }
      *(_DWORD *)(v5 + 256) = v36;
      *(_BYTE *)(v5 + v33) = v37;
      v33 = v36;
      *(_BYTE *)(v5 + 260) = v37;
    }
    while ( v34 != v35 );
  }
  else
  {
    v33 = *(_DWORD *)(v5 + 256);
  }
  v41 = &algn_3B8D6A[1];
  do
  {
    v42 = v33 + 1;
    v44 = *++v41;
    v43 = v44;
    if ( v33 == 255 )
    {
      v45 = *(void (__fastcall **)(unsigned int, int, int))(v5 + 264);
      v46 = *(_DWORD *)(v5 + 268);
      *(_BYTE *)(v5 + 255) = 0;
      v45(v5, 255, v46);
      v42 = 1;
      v33 = 0;
      ++*(_DWORD *)(v5 + 288);
    }
    *(_DWORD *)(v5 + 256) = v42;
    *(_BYTE *)(v5 + v33) = v43;
    v33 = v42;
    *(_BYTE *)(v5 + 260) = v43;
  }
  while ( v41 != ":" );
  do
  {
    v23 = (int *)v23[1];
    v24 = *v23;
LABEL_28:
    ;
  }
  while ( (unsigned int)(v24 - 28) <= 4 );
  result = sub_398D4C(v5, a2, v23);
  *(_DWORD *)(v5 + 272) = v10;
  return result;
}
