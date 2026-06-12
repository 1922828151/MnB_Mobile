/*
 * func-name: Curl_base64_encode
 * func-address: 0x3505d4
 * export-type: decompile
 * callers: 0x341d88, 0x34cc04
 * callees: 0x50e18, 0x51c7c, 0x348d68
 */

int __fastcall Curl_base64_encode(int a1, char *s, size_t a3, char **a4, size_t *a5)
{
  char *v5; // r5
  size_t v6; // r4
  int result; // r0
  char *i; // r7
  char *v9; // r2
  int v10; // r3
  char v11; // r0
  int v12; // r12
  int v13; // r0
  int v14; // [sp+1Ch] [bp-44h]
  char *sa; // [sp+28h] [bp-38h]
  unsigned __int8 v17; // [sp+34h] [bp-2Ch] BYREF
  unsigned __int8 v18; // [sp+35h] [bp-2Bh]
  unsigned __int8 v19; // [sp+36h] [bp-2Ah]
  char v20; // [sp+37h] [bp-29h] BYREF

  v5 = s;
  *a4 = 0;
  v6 = a3;
  *a5 = 0;
  if ( !a3 )
    v6 = strlen(s);
  sa = (char *)Curl_cmalloc(4 * v6 / 3 + 4);
  result = 27;
  if ( sa )
  {
    for ( i = sa; v6; i += 4 )
    {
      v9 = (char *)&v17;
      v10 = 0;
      do
      {
        if ( v6 )
        {
          v11 = *v5;
          ++v10;
          ++v5;
          *v9 = v11;
          --v6;
        }
        else
        {
          *v9 = 0;
        }
        ++v9;
      }
      while ( &v20 != v9 );
      v12 = v17 >> 2;
      v14 = (v18 >> 4) | (16 * (v17 & 3));
      v13 = (v19 >> 6) | (4 * (v18 & 0xF));
      if ( v10 == 1 )
      {
        curl_msnprintf(
          (int)i,
          5,
          "%c%c==",
          (unsigned __int8)aAbcdefghijklmn[v12],
          (unsigned __int8)aAbcdefghijklmn[v14]);
      }
      else if ( v10 == 2 )
      {
        curl_msnprintf(
          (int)i,
          5,
          "%c%c%c=",
          (unsigned __int8)aAbcdefghijklmn[v12],
          (unsigned __int8)aAbcdefghijklmn[v14],
          (unsigned __int8)aAbcdefghijklmn[v13]);
      }
      else
      {
        curl_msnprintf(
          (int)i,
          5,
          "%c%c%c%c",
          (unsigned __int8)aAbcdefghijklmn[v12],
          (unsigned __int8)aAbcdefghijklmn[v14],
          (unsigned __int8)aAbcdefghijklmn[v13],
          (unsigned __int8)aAbcdefghijklmn[v19 & 0x3F]);
      }
    }
    *i = 0;
    *a4 = sa;
    *a5 = strlen(sa);
    return 0;
  }
  return result;
}
