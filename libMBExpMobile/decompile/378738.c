/*
 * func-name: sub_378738
 * func-address: 0x378738
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3785b8, 0x3890fc
 */

int *__fastcall sub_378738(int *a1, _WORD *a2)
{
  int v4; // r3
  char *v5; // r3
  int *v6; // r2
  int v7; // lr
  int v8; // r6
  int v9; // r2
  int v11; // r3
  char v12[4]; // [sp+1Ch] [bp-34h] BYREF
  int v13; // [sp+20h] [bp-30h] BYREF
  int v14; // [sp+24h] [bp-2Ch] BYREF
  char v15[8]; // [sp+28h] [bp-28h] BYREF
  int v16; // [sp+30h] [bp-20h]
  int v17; // [sp+34h] [bp-1Ch]
  int v18; // [sp+38h] [bp-18h]
  int v19; // [sp+3Ch] [bp-14h]

  sub_3785B8(v12, a1, 0);
  if ( !v12[0] )
    return a1;
  v4 = *a1;
  v13 = 0;
  v5 = (char *)a1 + *(_DWORD *)(v4 - 12);
  v6 = (int *)*((_DWORD *)v5 + 33);
  if ( !v6 )
    sub_3890FC(0);
  v7 = *v6;
  v18 = 0;
  v19 = -1;
  v8 = *((_DWORD *)v5 + 30);
  v17 = -1;
  v16 = v8;
  (*(void (__fastcall **)(char *, int *, int, int, _DWORD, int, char *, int *, int *))(v7 + 12))(
    v15,
    v6,
    v8,
    -1,
    0,
    -1,
    v5,
    &v13,
    &v14);
  if ( v14 < -32768 )
  {
    v11 = v13;
    *a2 = 0x8000;
    v9 = v11 | 4;
    v13 = v11 | 4;
  }
  else
  {
    v9 = v13;
    if ( v14 >= 0x8000 )
    {
      v9 = v13 | 4;
      *a2 = 0x7FFF;
      v13 = v9;
    }
    else
    {
      *a2 = v14;
    }
    if ( !v9 )
      return a1;
  }
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v9 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}
