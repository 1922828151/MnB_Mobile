/*
 * func-name: _Z16NvGetGamepadAxesP7_JNIEnvP8_jobjectRi
 * func-address: 0x154b84
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x352714, 0x352dec
 */

int __fastcall NvGetGamepadAxes(int *a1, int a2, unsigned int *a3)
{
  int v6; // r5
  int v7; // r0
  int v8; // r1
  int v9; // r7
  int v10; // r0
  int v11; // r11
  int v13; // r7
  unsigned int *v14; // r9
  int v15; // r10
  int v16; // r7
  int v17; // r0
  int v18; // r1
  int v19; // r7
  int v20; // r5
  int v21; // r0
  int v22; // r6
  unsigned int *v23; // r7
  unsigned int v24; // r8
  int v25; // r11
  int v26; // r0
  unsigned int v27; // r6
  _DWORD *v28; // r10
  int *v29; // r9
  int *v30; // r5
  int *v31; // r8
  int v32; // r4
  __int64 v33; // r0
  int v34; // r0
  _DWORD *v35; // r5
  int v36; // r1
  int *v37; // r2
  int *v38; // r3
  int v39; // r6
  int v40; // t1
  int v41; // t1
  int v42; // r4
  int v43; // [sp+4h] [bp-2Ch]
  int v44; // [sp+8h] [bp-28h]

  v6 = (*(int (__fastcall **)(int *))(*a1 + 124))(a1);
  v7 = (*(int (__fastcall **)(int *))(*a1 + 60))(a1);
  v8 = *a1;
  if ( v7
    || (v9 = (*(int (__fastcall **)(int *, int, const char *, const char *))(v8 + 376))(
               a1,
               v6,
               "gamepadAxisIndices",
               "[I"),
        v10 = (*(int (__fastcall **)(int *))(*a1 + 60))(a1),
        v8 = *a1,
        v10) )
  {
    (*(void (__fastcall **)(int *))(v8 + 64))(a1);
LABEL_4:
    (*(void (__fastcall **)(int *))(*a1 + 68))(a1);
    return 0;
  }
  v13 = (*(int (__fastcall **)(int *, int, int))(v8 + 380))(a1, a2, v9);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
  {
LABEL_21:
    (*(void (__fastcall **)(int *))(*a1 + 64))(a1);
    goto LABEL_4;
  }
  v14 = a3;
  v11 = 0;
  if ( !v13 )
    return v11;
  v15 = v13;
  v16 = (*(int (__fastcall **)(int *, int, const char *, const char *))(*a1 + 376))(a1, v6, "gamepadAxisMinVals", "[F");
  v17 = (*(int (__fastcall **)(int *))(*a1 + 60))(a1);
  v18 = *a1;
  if ( v17 )
    goto LABEL_12;
  v19 = (*(int (__fastcall **)(int *, int, int))(v18 + 380))(a1, a2, v16);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    goto LABEL_24;
  if ( !v19 )
    return v11;
  v44 = v19;
  v20 = (*(int (__fastcall **)(int *, int, const char *, const char *))(*a1 + 376))(a1, v6, "gamepadAxisMaxVals", "[F");
  v21 = (*(int (__fastcall **)(int *))(*a1 + 60))(a1);
  v18 = *a1;
  if ( v21 )
  {
LABEL_12:
    (*(void (__fastcall **)(int *))(v18 + 64))(a1);
LABEL_25:
    (*(void (__fastcall **)(int *))(*a1 + 68))(a1);
    return v11;
  }
  v22 = (*(int (__fastcall **)(int *, int, int))(v18 + 380))(a1, a2, v20);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    goto LABEL_24;
  if ( !v22 )
    return v11;
  v43 = v22;
  *a3 = (*(int (__fastcall **)(int *, int))(*a1 + 684))(a1, v15);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    goto LABEL_24;
  v23 = a3;
  v24 = *a3;
  v25 = v15;
  v26 = (unsigned __int64)*v14 >> 30;
  v27 = 4 * *v14;
  if ( !is_mul_ok(4u, *v14) )
    v26 = 1;
  if ( v26 )
    v27 = -1;
  v28 = (_DWORD *)operator new[](v27);
  v29 = (int *)operator new[](v27);
  v30 = (int *)operator new[](v27);
  (*(void (__fastcall **)(int *, int, _DWORD, unsigned int, _DWORD *))(*a1 + 812))(a1, v25, 0, v24, v28);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    goto LABEL_21;
  v11 = 0;
  (*(void (__fastcall **)(int *, int, _DWORD, unsigned int, int *))(*a1 + 820))(a1, v44, 0, *v23, v29);
  if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1)
    || (v31 = v30,
        v11 = 0,
        (*(void (__fastcall **)(int *, int, _DWORD, unsigned int, int *))(*a1 + 820))(a1, v43, 0, *v23, v30),
        (*(int (__fastcall **)(int *))(*a1 + 60))(a1)) )
  {
LABEL_24:
    (*(void (__fastcall **)(int *))(*a1 + 64))(a1);
    goto LABEL_25;
  }
  v32 = *v23;
  v33 = 12LL * *v23;
  if ( !is_mul_ok(0xCu, *v23) )
    HIDWORD(v33) = 1;
  if ( HIDWORD(v33) )
    LODWORD(v33) = -1;
  v34 = operator new[](v33);
  if ( v32 >= 1 )
  {
    v35 = (_DWORD *)(v34 + 4);
    v36 = 0;
    v37 = v31;
    v38 = v29;
    do
    {
      v39 = v28[v36++];
      *(v35 - 1) = v39;
      v40 = *v38++;
      *v35 = v40;
      v41 = *v37++;
      v35[1] = v41;
      v35 += 3;
    }
    while ( v36 < v32 );
  }
  v42 = v34;
  if ( v28 )
    operator delete[](v28);
  v11 = v42;
  if ( v29 )
    operator delete[](v29);
  if ( v31 )
    operator delete[](v31);
  return v11;
}
