/*
 * func-name: sub_37D46C
 * func-address: 0x37d46c
 * export-type: decompile
 * callers: 0x37d5c4
 * callees: 0x353604, 0x37b364, 0x3890fc
 */

int *__fastcall sub_37D46C(int *a1, int a2)
{
  int v4; // r3
  char *v5; // r3
  int *v6; // r2
  int v7; // lr
  int v8; // r6
  char v10[4]; // [sp+18h] [bp-30h] BYREF
  int v11; // [sp+1Ch] [bp-2Ch] BYREF
  char v12[8]; // [sp+20h] [bp-28h] BYREF
  int v13; // [sp+28h] [bp-20h]
  int v14; // [sp+2Ch] [bp-1Ch]
  int v15; // [sp+30h] [bp-18h]
  int v16; // [sp+34h] [bp-14h]

  sub_37B364(v10, a1, 0);
  if ( !v10[0] )
    return a1;
  v4 = *a1;
  v11 = 0;
  v5 = (char *)a1 + *(_DWORD *)(v4 - 12);
  v6 = (int *)*((_DWORD *)v5 + 34);
  if ( !v6 )
    sub_3890FC(0);
  v7 = *v6;
  v15 = 0;
  v16 = -1;
  v8 = *((_DWORD *)v5 + 31);
  v14 = -1;
  v13 = v8;
  (*(void (__fastcall **)(char *, int *, int, int, _DWORD, int, char *, int *, int))(v7 + 12))(
    v12,
    v6,
    v8,
    -1,
    0,
    -1,
    v5,
    &v11,
    a2);
  if ( !v11 )
    return a1;
  sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v11 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}
