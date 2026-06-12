/*
 * func-name: sub_387C84
 * func-address: 0x387c84
 * export-type: decompile
 * callers: 0x387e08, 0x387e30, 0x387e74, 0x387ea4
 * callees: 0x51244, 0x387464, 0x387a68, 0x389350, 0x3893e4
 */

int **__fastcall sub_387C84(int **a1, size_t a2, int *a3, unsigned int a4)
{
  int *v5; // lr
  size_t v9; // r2
  int **result; // r0
  int v11; // r6
  int *v12; // r12
  _BYTE *v13; // r1
  _BYTE *v14; // r3
  int v15; // r8

  v5 = *a1;
  v9 = *(*a1 - 3);
  if ( a2 > v9 )
    sub_3893E4("basic_string::insert");
  if ( a4 > 1073741820 - v9 )
    sub_389350("basic_string::insert");
  if ( a3 < v5 || a3 > (int *)((char *)v5 + v9) || *(v5 - 1) > 0 )
    return sub_387A68(a1, a2, 0, a3, a4);
  v11 = (char *)a3 - (char *)v5;
  sub_387464(a1, a2, 0, a4);
  v12 = *a1;
  v13 = (char *)*a1 + v11;
  v14 = (char *)*a1 + a2;
  if ( v14 < &v13[a4] )
  {
    if ( v13 < v14 )
    {
      v15 = v14 - v13;
      if ( v14 - v13 == 1 )
        *((_BYTE *)v12 + a2) = *((_BYTE *)v12 + v11);
      else
        v14 = memcpy((char *)*a1 + a2, v13, v14 - v13);
      if ( a4 - v15 == 1 )
      {
        result = a1;
        v14[v15] = v14[a4];
      }
      else
      {
        memcpy(&v14[v15], &v14[a4], a4 - v15);
        return a1;
      }
    }
    else if ( a4 == 1 )
    {
      result = a1;
      *((_BYTE *)v12 + a2) = v13[1];
    }
    else
    {
      memcpy((char *)*a1 + a2, &v13[a4], a4);
      return a1;
    }
  }
  else if ( a4 == 1 )
  {
    result = a1;
    *((_BYTE *)v12 + a2) = *((_BYTE *)v12 + v11);
  }
  else
  {
    memcpy((char *)*a1 + a2, v13, a4);
    return a1;
  }
  return result;
}
