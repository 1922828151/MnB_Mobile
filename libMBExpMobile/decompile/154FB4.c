/*
 * func-name: _Z19NvGetGamepadButtonsP7_JNIEnvP8_jobjectRi
 * func-address: 0x154fb4
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x352714
 */

int __fastcall NvGetGamepadButtons(int *a1, int a2, unsigned int *a3)
{
  int v6; // r7
  int v7; // r0
  int v8; // r1
  int v9; // r7
  int v10; // r0
  int v11; // r6
  int v13; // r9
  unsigned int v14; // r5
  __int64 v15; // r0

  v6 = (*(int (__fastcall **)(int *))(*a1 + 124))(a1);
  v7 = (*(int (__fastcall **)(int *))(*a1 + 60))(a1);
  v8 = *a1;
  if ( v7
    || (v9 = (*(int (__fastcall **)(int *, int, const char *, const char *))(v8 + 376))(
               a1,
               v6,
               "gamepadButtonIndices",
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
    goto LABEL_15;
  v11 = 0;
  if ( v13 )
  {
    *a3 = (*(int (__fastcall **)(int *, int))(*a1 + 684))(a1, v13);
    if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    {
      (*(void (__fastcall **)(int *))(*a1 + 64))(a1);
      (*(void (__fastcall **)(int *))(*a1 + 68))(a1);
      return v11;
    }
    v14 = *a3;
    v15 = 4LL * *a3;
    if ( !is_mul_ok(4u, *a3) )
      HIDWORD(v15) = 1;
    if ( HIDWORD(v15) )
      LODWORD(v15) = -1;
    v11 = operator new[](v15);
    (*(void (__fastcall **)(int *, int, _DWORD, unsigned int, int))(*a1 + 812))(a1, v13, 0, v14, v11);
    if ( (*(int (__fastcall **)(int *))(*a1 + 60))(a1) )
    {
LABEL_15:
      (*(void (__fastcall **)(int *))(*a1 + 64))(a1);
      goto LABEL_4;
    }
  }
  return v11;
}
