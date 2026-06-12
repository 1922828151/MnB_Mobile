/*
 * func-name: curl_easy_unescape
 * func-address: 0x348a74
 * export-type: decompile
 * callers: 0x345642, 0x345b82, 0x345e56, 0x348550, 0x348b64, 0x34f398, 0x34fe38
 * callees: 0x51b68, 0x51c7c, 0x33de5c
 */

_BYTE *__fastcall curl_easy_unescape(int a1, char *s, int a3, _DWORD *a4)
{
  char *v4; // r4
  size_t v6; // r5
  _BYTE *v7; // r7
  int v8; // r5
  int v9; // r6
  int v10; // r3
  int v11; // r0
  char *v12; // r3
  char v13; // r3
  unsigned int v14; // r0
  char *v16; // [sp+10h] [bp-30h] BYREF
  char v17[44]; // [sp+14h] [bp-2Ch] BYREF

  v4 = s;
  v6 = a3 + 1;
  if ( !a3 )
    v6 = strlen(s) + 1;
  v7 = Curl_cmalloc(v6);
  if ( v7 )
  {
    v8 = v6 - 1;
    v9 = 0;
    v10 = 0;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        v11 = (unsigned __int8)*v4;
        v12 = v4 + 1;
        if ( v11 == 37
          && (*(_BYTE *)(ctype_ + (unsigned __int8)v4[1] + 1) & 0x44) != 0
          && (*(_BYTE *)(ctype_ + (unsigned __int8)v4[2] + 1) & 0x44) != 0 )
        {
          v17[0] = v4[1];
          v13 = v4[2];
          v17[2] = 0;
          v17[1] = v13;
          v14 = strtoul(v17, &v16, 16);
          v8 -= 3;
          v7[v9] = curlx_ultouc(v14);
          v12 = v4 + 3;
          ++v9;
          if ( v8 <= 0 )
          {
LABEL_12:
            v10 = v9;
            break;
          }
        }
        else
        {
          --v8;
          v7[v9++] = v11;
          if ( v8 <= 0 )
            goto LABEL_12;
        }
        v4 = v12;
      }
    }
    v7[v10] = 0;
    if ( a4 )
      *a4 = v9;
  }
  return v7;
}
