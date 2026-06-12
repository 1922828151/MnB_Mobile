/*
 * func-name: sub_ACCE8
 * func-address: 0xacce8
 * export-type: decompile
 * callers: 0xacd68
 * callees: 0x12464, 0xa87e0, 0xac988
 */

int __fastcall sub_ACCE8(_DWORD *a1)
{
  FILE *v2; // r0
  int *v3; // r1

  _data_start = (int *)a1[6];
  sub_AC988((int)a1);
  v2 = (FILE *)a1[233];
  if ( v2 )
  {
    fclose(v2);
    a1[233] = 0;
  }
  v3 = (int *)a1[226];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3);
    a1[226] = 0;
  }
  return 0;
}
