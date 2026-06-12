/*
 * func-name: Curl_splayinsert
 * func-address: 0x33db9c
 * export-type: decompile
 * callers: 0x33b064, 0x33b184
 * callees: 0x33dae4
 */

int *__fastcall Curl_splayinsert(int *a1, int a2, int *a3, _DWORD *a4)
{
  int *v7; // r0
  int v8; // r3
  int v9; // r3
  int v11; // r2
  int v12; // r3

  if ( a4 )
  {
    if ( a3 )
    {
      v7 = Curl_splay(a1, a2, a3);
      v8 = v7[3];
      if ( v8 > (int)a1 )
        goto LABEL_4;
      if ( v8 < (int)a1 )
        goto LABEL_12;
      v11 = v7[4];
      if ( v11 <= a2 && v11 >= a2 )
      {
        a4[2] = v7;
        a4[4] = a2;
        a4[3] = a1;
        *a4 = *v7;
        a4[1] = v7[1];
        *v7 = (int)a4;
        v7[3] = -1;
        v7[4] = -1;
        return a4;
      }
      if ( v8 >= (int)a1 && v11 > a2 )
      {
LABEL_4:
        v9 = *v7;
        a4[1] = v7;
        *a4 = v9;
        *v7 = 0;
      }
      else
      {
LABEL_12:
        v12 = v7[1];
        *a4 = v7;
        a4[1] = v12;
        v7[1] = 0;
      }
    }
    else
    {
      a4[1] = 0;
      *a4 = 0;
    }
    a4[4] = a2;
    a4[3] = a1;
    a4[2] = 0;
    return a4;
  }
  return a3;
}
