/*
 * func-name: sub_BA598
 * func-address: 0xba598
 * export-type: decompile
 * callers: 0xc16dc, 0xc3878
 * callees: 0x1244c, 0x6b110, 0x6b1d0, 0xb9e6c
 */

char *__fastcall sub_BA598(int a1, void **a2, int a3)
{
  int v3; // r3
  char *v8; // r1
  signed int v9; // r2
  signed int v10; // r0
  char *v11; // r7
  int v12; // r5

  v3 = (int)a2[1];
  if ( v3 < 0 )
    return 0;
  v8 = (char *)a2[3];
  if ( v8 )
  {
    v9 = (_BYTE *)a2[2] - v8;
    a2[2] = (void *)v9;
    if ( v9 > 0 )
    {
      memmove(*a2, &v8[(_DWORD)*a2], v9);
      v3 = (int)a2[1];
      v9 = (signed int)a2[2];
    }
    a2[3] = 0;
    v10 = v9;
    if ( v3 - v9 >= a3 )
    {
      v11 = (char *)*a2;
      return &v11[v10];
    }
  }
  else
  {
    v9 = (signed int)a2[2];
    v10 = (signed int)a2[2];
    if ( v3 - v9 >= a3 )
    {
      v11 = (char *)*a2;
      return &v11[v10];
    }
  }
  v12 = v9 + 4096 + a3;
  if ( *a2 )
    v11 = (char *)sub_6B110(a1, (int)*a2, v12);
  else
    v11 = (char *)sub_6B1D0(a1, v12);
  *a2 = 0;
  if ( v11 )
  {
    v10 = (signed int)a2[2];
    a2[1] = (void *)v12;
    *a2 = v11;
    return &v11[v10];
  }
  sub_B9E6C(a1, (int *)a2);
  return 0;
}
