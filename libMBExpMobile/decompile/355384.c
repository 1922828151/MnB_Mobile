/*
 * func-name: sub_355384
 * func-address: 0x355384
 * export-type: decompile
 * callers: 0x389e70, 0x389fa4
 * callees: 0x5134c, 0x51760, 0x3550e0
 */

size_t __fastcall sub_355384(int *a1, char *a2, size_t a3, int a4, int a5)
{
  int v6; // r2
  size_t v9; // r9
  int v10; // r6
  size_t v11; // r5
  ssize_t v12; // r0
  bool v13; // nf
  size_t v14; // r2
  struct iovec v16; // [sp+0h] [bp-38h] BYREF
  int v17; // [sp+8h] [bp-30h]
  int v18; // [sp+Ch] [bp-2Ch]

  v6 = *a1;
  v17 = a4;
  v9 = a3 + a5;
  v10 = *(__int16 *)(v6 + 14);
  v18 = a5;
  v11 = a3 + a5;
  do
  {
    while ( 1 )
    {
      v16.iov_base = a2;
      v16.iov_len = a3;
      v12 = writev(v10, &v16, 2);
      if ( v12 == -1 )
        break;
      v11 -= v12;
      a2 += v12;
      if ( !v11 )
        return v9 - v11;
      v14 = v12 - a3;
      v13 = (int)(v12 - a3) < 0;
      a3 -= v12;
      if ( !v13 )
        return v9 - (v11 - sub_3550E0(v10, (char *)(a4 + v14), a5 - v14));
    }
  }
  while ( *(_DWORD *)_errno() == 4 );
  return v9 - v11;
}
