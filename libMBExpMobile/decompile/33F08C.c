/*
 * func-name: Curl_cookie_clearsess
 * func-address: 0x33f08c
 * export-type: decompile
 * callers: 0x347bbe
 * callees: 0x33ef9c
 */

int *__fastcall Curl_cookie_clearsess(int *result)
{
  _DWORD *v1; // r6
  int *v2; // r7
  int *v3; // r5
  int *v4; // r4

  v1 = result;
  if ( result )
  {
    v2 = (int *)*result;
    if ( *result )
    {
      v3 = (int *)*result;
      result = (int *)*result;
      do
      {
        while ( 1 )
        {
          v4 = (int *)*result;
          if ( !*((_QWORD *)result + 3) )
            break;
          v3 = result;
          result = (int *)*result;
          if ( !v4 )
            goto LABEL_11;
        }
        if ( v2 == result )
          v2 = (int *)*result;
        if ( v3 == result )
          v3 = (int *)*result;
        else
          *v3 = (int)v4;
        sub_33EF9C(result);
        --v1[3];
        result = v4;
      }
      while ( v4 );
LABEL_11:
      *v1 = v2;
    }
  }
  return result;
}
