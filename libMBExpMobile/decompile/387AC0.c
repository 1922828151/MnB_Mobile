/*
 * func-name: sub_387AC0
 * func-address: 0x387ac0
 * export-type: decompile
 * callers: 0x36ae2c, 0x36b42c, 0x375d30, 0x387bdc, 0x387c1c, 0x387c44, 0x387c5c, 0x390d58
 * callees: 0x50ddc, 0x51244, 0x387a68, 0x389350
 */

int **__fastcall sub_387AC0(int **a1, int *a2, size_t a3)
{
  int *v3; // r12
  int v6; // r6
  int **result; // r0
  int *v8; // r3

  v3 = *a1;
  v6 = *(*a1 - 3);
  if ( a3 > 0x3FFFFFFC )
    sub_389350("basic_string::assign");
  if ( a2 < v3 || a2 > (int *)((char *)v3 + v6) || *(v3 - 1) > 0 )
    return sub_387A68(a1, 0, v6, a2, a3);
  if ( a3 > (char *)a2 - (char *)v3 )
  {
    if ( a2 == v3 )
      goto LABEL_9;
    if ( a3 != 1 )
    {
      memmove(v3, a2, a3);
      v3 = *a1;
      goto LABEL_9;
    }
LABEL_18:
    *(_BYTE *)v3 = *(_BYTE *)a2;
    v3 = *a1;
    goto LABEL_9;
  }
  if ( a3 == 1 )
    goto LABEL_18;
  memcpy(v3, a2, a3);
  v3 = *a1;
LABEL_9:
  v8 = &dword_2788890;
  if ( v3 - 3 == &dword_2788890 )
  {
    result = a1;
  }
  else
  {
    *(v3 - 3) = a3;
    LOBYTE(v8) = 0;
    result = a1;
    *(v3 - 1) = 0;
  }
  if ( v3 - 3 != &dword_2788890 )
    *((_BYTE *)v3 + a3) = (_BYTE)v8;
  return result;
}
