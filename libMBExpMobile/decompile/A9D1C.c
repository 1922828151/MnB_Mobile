/*
 * func-name: _ZNSt5dequeI22Control_stream_elementSaIS0_EE17_M_reallocate_mapEjb
 * func-address: 0xa9d1c
 * export-type: decompile
 * callers: 0x6c204
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::deque<Control_stream_element>::_M_reallocate_map(void **a1, unsigned int a2, int a3)
{
  char *v4; // r6
  char *v5; // r9
  unsigned int v6; // r7
  int v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r7
  bool v10; // zf
  char *v11; // r3
  _BYTE *v12; // r2
  unsigned int v13; // r1
  char *v14; // r5
  signed int v15; // r2
  char *v16; // r0
  unsigned int v17; // r0
  unsigned int v18; // r7
  unsigned int v19; // r5
  char *v20; // r10
  char *v21; // r5
  char *v22; // t1
  char *v23; // r0
  char *result; // r0

  v4 = (char *)a1[5];
  v5 = (char *)a1[9];
  v6 = (unsigned int)a1[1];
  v7 = ((v5 - v4) >> 2) + 1;
  v8 = v7 + a2;
  if ( v6 <= 2 * (v7 + a2) )
  {
    v17 = v6;
    if ( v6 < a2 )
      v17 = a2;
    v18 = v6 + v17 + 2;
    if ( v18 >= 0x40000000 )
      sub_3890B0();
    v19 = a2 + ((v18 - v8) >> 1);
    if ( !a3 )
      v19 = (v18 - v8) >> 1;
    v20 = (char *)operator new(4 * v18);
    v14 = &v20[4 * v19];
    if ( v5 + 4 != v4 )
      memmove(v14, v4, v5 + 4 - v4);
    operator delete(*a1);
    *a1 = v20;
    a1[1] = (void *)v18;
  }
  else
  {
    v9 = v6 - v8;
    v10 = a3 == 0;
    v11 = (char *)*a1;
    v12 = v5 + 4;
    v13 = a2 + (v9 >> 1);
    if ( v10 )
      v13 = v9 >> 1;
    v14 = &v11[4 * v13];
    if ( v14 >= v4 )
    {
      v15 = v12 - v4;
      if ( v15 >> 2 )
      {
        v16 = &v11[4 * (v7 - (v15 >> 2)) + 4 * v13];
        goto LABEL_17;
      }
    }
    else if ( v12 != v4 )
    {
      v15 = v12 - v4;
      v16 = &v11[4 * v13];
LABEL_17:
      memmove(v16, v4, v15);
    }
  }
  a1[5] = v14;
  v22 = *(char **)v14;
  v21 = &v14[4 * ((v5 - v4) >> 2)];
  a1[3] = v22;
  a1[4] = v22 + 480;
  a1[9] = v21;
  v23 = *(char **)v21;
  a1[7] = *(void **)v21;
  result = v23 + 480;
  a1[8] = result;
  return result;
}
