/*
 * func-name: sub_6A7F0
 * func-address: 0x6a7f0
 * export-type: decompile
 * callers: 0x6aa10
 * callees: 0xaa180, 0xbd51c, 0xc15d8, 0xc4850
 */

int __fastcall sub_6A7F0(int a1, char *a2, int a3, int *a4)
{
  char *v4; // r7
  int v5; // r5
  int v8; // r0
  int v9; // r3
  int v10; // r0
  _DWORD *v11; // r5
  int v12; // r3
  int v13; // r4
  const char *v14; // r2
  int v15; // r3
  bool v16; // zf
  char *v17; // r11
  int v18; // t1
  bool v19; // zf
  bool v20; // zf
  void (__fastcall *v21)(int, int, const char *, char *, int, int, int); // r7
  int v22; // r0
  char *i; // r12
  __int16 v25; // r0
  __int16 v26; // r1
  __int16 v27; // r2
  __int16 v28; // r3
  char *j; // r4
  __int16 v30; // lr
  __int16 v31; // r2
  __int16 v32; // r12
  __int16 v33; // r1
  __int16 v34; // r0
  __int16 v35; // r3
  const char *v36; // [sp+10h] [bp-30h]

  v4 = a2;
  v5 = a1 + 280;
  v8 = sub_C4850(a1, a1 + 280, a2, a3);
  *a4 = v8;
  if ( v8 <= 0 )
  {
    if ( v8 == -131 )
    {
      *a4 = 0;
      return 37;
    }
    if ( v8 == -139 )
      return 43;
    if ( v8 != -3 )
    {
      *a4 = 0;
      return 22;
    }
    *a4 = 0;
  }
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260);
  if ( v9 == 6 )
  {
    for ( i = &v4[*a4]; v4 < i; v4 += 12 )
    {
      v25 = *((_WORD *)v4 + 1);
      v26 = *((_WORD *)v4 + 3);
      v27 = *((_WORD *)v4 + 5);
      *((_WORD *)v4 + 1) = *((_WORD *)v4 + 2);
      v28 = *((_WORD *)v4 + 4);
      *((_WORD *)v4 + 2) = v25;
      *((_WORD *)v4 + 4) = v26;
      *((_WORD *)v4 + 3) = v27;
      *((_WORD *)v4 + 5) = v28;
    }
  }
  else if ( v9 == 8 )
  {
    for ( j = &v4[*a4]; v4 < j; v4 += 16 )
    {
      v30 = *((_WORD *)v4 + 1);
      v31 = *((_WORD *)v4 + 3);
      v32 = *((_WORD *)v4 + 5);
      v33 = *((_WORD *)v4 + 6);
      v34 = *((_WORD *)v4 + 7);
      *((_WORD *)v4 + 1) = *((_WORD *)v4 + 2);
      v35 = *((_WORD *)v4 + 4);
      *((_WORD *)v4 + 2) = v30;
      *((_WORD *)v4 + 4) = v32;
      *((_WORD *)v4 + 3) = v34;
      *((_WORD *)v4 + 5) = v33;
      *((_WORD *)v4 + 6) = v31;
      *((_WORD *)v4 + 7) = v35;
    }
  }
  v10 = sub_C15D8(v5, -1);
  v11 = (_DWORD *)v10;
  if ( !v10 )
    return 0;
  v12 = *(_DWORD *)(v10 + 8);
  if ( !v12 )
    return 0;
  if ( v12 > 0 )
  {
    v13 = 0;
    do
    {
      v14 = *(const char **)(*v11 + 4 * v13);
      v15 = *(unsigned __int8 *)v14;
      v16 = v15 == 61;
      if ( v15 != 61 )
        v16 = v15 == 0;
      if ( v16 )
      {
        v17 = *(char **)(*v11 + 4 * v13);
      }
      else
      {
        v17 = *(char **)(*v11 + 4 * v13);
        do
        {
          v18 = (unsigned __int8)*++v17;
          v15 = v18;
          v19 = v18 == 61;
          if ( v18 != 61 )
            v19 = v15 == 0;
        }
        while ( !v19 );
      }
      v20 = v15 == 61;
      ++v13;
      if ( v15 == 61 )
        LOBYTE(v15) = 0;
      else
        v17 = (char *)v14;
      if ( v20 )
        *v17++ = v15;
      else
        v14 = "NONAME";
      v21 = *(void (__fastcall **)(int, int, const char *, char *, int, int, int))(a1 + 56);
      v36 = v14;
      v22 = sub_AA180(v17);
      v21(a1 + 28, 3, v36, v17, v22 + 1, 3, 1);
    }
    while ( v11[2] > v13 );
  }
  sub_BD51C(a1, v11);
  return 0;
}
