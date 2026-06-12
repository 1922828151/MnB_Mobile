/*
 * func-name: sub_388C08
 * func-address: 0x388c08
 * export-type: decompile
 * callers: 0x388dbc, 0x388ddc, 0x388e24, 0x388e64, 0x388e74, 0x388ea0, 0x388ee4, 0x388f08, 0x388f2c, 0x388f48, 0x388f6c
 * callees: 0x51244, 0x3873d0, 0x387464, 0x387a68, 0x388be0, 0x389350, 0x3893e4
 */

int **__fastcall sub_388C08(int **a1, size_t a2, unsigned int a3, int *a4, unsigned int a5)
{
  int *v6; // r1
  size_t v8; // r12
  int v9; // r7
  int **v10; // r6
  int **result; // r0
  unsigned int v12; // r8
  _BYTE v13[4]; // [sp+8h] [bp-20h] BYREF
  unsigned int *v14; // [sp+Ch] [bp-1Ch] BYREF

  v6 = *a1;
  v8 = *(*a1 - 3);
  if ( a2 > v8 )
    sub_3893E4("basic_string::replace");
  v9 = v8 - a2;
  if ( v8 - a2 >= a3 )
    v9 = a3;
  if ( a5 > 1073741820 - v8 + v9 )
    sub_389350("basic_string::replace");
  if ( a4 < v6 || a4 > (int *)((char *)v6 + v8) || *(v6 - 1) > 0 )
    return sub_387A68(a1, a2, v9, a4, a5);
  if ( (char *)a4 + a5 <= (char *)v6 + a2 )
  {
    v12 = (char *)a4 - (char *)v6;
    goto LABEL_12;
  }
  if ( a4 < (int *)((char *)v6 + v9 + a2) )
  {
    sub_388BE0((void **)&v14, a4, a5, (int)v13);
    v10 = sub_387A68(a1, a2, v9, v14, a5);
    if ( v14 - 3 != (unsigned int *)&dword_2788890 )
      sub_3873D0(v14 - 3);
    return v10;
  }
  v12 = (char *)a4 - (char *)v6 + a5 - v9;
LABEL_12:
  sub_387464(a1, a2, v9, a5);
  if ( a5 == 1 )
  {
    result = a1;
    *((_BYTE *)*a1 + a2) = *((_BYTE *)*a1 + v12);
  }
  else
  {
    memcpy((char *)*a1 + a2, (char *)*a1 + v12, a5);
    return a1;
  }
  return result;
}
