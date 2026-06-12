/*
 * func-name: sub_490E8
 * func-address: 0x490e8
 * export-type: decompile
 * callers: 0x491d8
 * callees: 0x122fc, 0x48988, 0xa49c0
 */

int __fastcall sub_490E8(_DWORD *a1, unsigned int *a2, int a3)
{
  int v6; // r7
  int v8; // r0
  _DWORD v9[65]; // [sp+0h] [bp-150h] BYREF
  unsigned int v10; // [sp+104h] [bp-4Ch]
  __int64 v11; // [sp+128h] [bp-28h]
  int v12; // [sp+134h] [bp-1Ch] BYREF

  sub_48988((int)a1, a1[91], v9, 0);
  v6 = sub_A49C0(a1[68], &v12);
  if ( !v6 )
  {
    v8 = a1[51];
    v11 = *(_QWORD *)*(_DWORD *)(a1[89] + 4 * a1[91]);
    if ( a3 == 2 && v9[64] == 6 )
    {
      if ( v10 )
        *a2 = ((14 * (v12 - v8 - 32 * (unsigned int)(v11 >> 7))) >> 3) / v10;
    }
    else
    {
      return 37;
    }
  }
  return v6;
}
