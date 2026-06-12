/*
 * func-name: Curl_add_buffer
 * func-address: 0x3402f8
 * export-type: decompile
 * callers: 0x340a60, 0x342640, 0x3429da, 0x34344c, 0x343510
 * callees: 0x51244
 */

int __fastcall Curl_add_buffer(void **a1, void *src, signed int n)
{
  signed int v4; // r0
  char *v7; // r0
  int result; // r0
  char *v9; // r8
  size_t v10; // r9

  v4 = (signed int)a1[2];
  if ( ~n < (unsigned int)v4 )
  {
    v7 = (char *)*a1;
    if ( !*a1 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v9 = (char *)*a1;
  if ( !*a1 || (char *)(n + v4) > (char *)a1[1] - 1 )
  {
    if ( n < 0 || v4 < 0 || ~(2 * n) < (unsigned int)(2 * v4) )
      v10 = -1;
    else
      v10 = 2 * (n + v4);
    if ( v9 )
      v9 = (char *)Curl_crealloc(*a1, v10);
    else
      v9 = (char *)Curl_cmalloc(v10);
    if ( !v9 )
    {
      v7 = (char *)*a1;
      if ( !*a1 )
        goto LABEL_4;
LABEL_3:
      Curl_cfree(v7);
      *a1 = 0;
LABEL_4:
      Curl_cfree(a1);
      return 27;
    }
    v4 = (signed int)a1[2];
    *a1 = v9;
    a1[1] = (void *)v10;
  }
  memcpy(&v9[v4], src, n);
  result = 0;
  a1[2] = (char *)a1[2] + n;
  return result;
}
