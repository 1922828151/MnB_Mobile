/*
 * func-name: sub_4F29C
 * func-address: 0x4f29c
 * export-type: decompile
 * callers: 0x4f32c
 * callees: 0x122fc, 0x4ec38, 0xa49c0
 */

int __fastcall sub_4F29C(_DWORD *a1, unsigned int *a2, int a3)
{
  int v6; // r7
  int v8[65]; // [sp+4h] [bp-144h] BYREF
  unsigned int v9; // [sp+108h] [bp-40h]
  int v10; // [sp+12Ch] [bp-1Ch] BYREF

  sub_4EC38((int)a1, a1[90], v8);
  v6 = sub_A49C0(a1[68], &v10);
  if ( !v6 )
  {
    if ( a3 == 2 && v8[64] == 6 )
    {
      if ( v9 )
        *a2 = ((unsigned int)(14 * (v10 - *(_DWORD *)(a1[89] + 4 * a1[90]))) >> 3) / v9;
    }
    else
    {
      return 37;
    }
  }
  return v6;
}
