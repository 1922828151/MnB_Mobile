/*
 * func-name: Curl_httpchunk_read
 * func-address: 0x34c4f0
 * export-type: decompile
 * callers: 0x34b570, 0x34f4f4
 * callees: 0x51b68, 0x343a88, 0x34c4e4
 */

int __fastcall Curl_httpchunk_read(int *a1, char *dest, size_t n, _DWORD *a4)
{
  int v5; // r0
  char *v7; // r6
  size_t v9; // r5
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r1
  char v15; // r3
  int v16; // r3
  int v17; // r0
  size_t v18; // r3
  int v19; // r2
  _BYTE *v20; // r0
  int v21; // r3
  int v22; // r3
  int v23; // [sp+4h] [bp-34h]
  size_t na; // [sp+8h] [bp-30h]

  v5 = *a1;
  v7 = dest;
  v23 = v5;
  *a4 = 0;
  v9 = n;
  if ( *(_BYTE *)(v5 + 672) && !*(_BYTE *)(v5 + 189) && Curl_client_write((int)a1, 1, dest, n) )
    return 4;
  if ( !n )
    return 0;
  while ( 2 )
  {
    switch ( a1[7] )
    {
      case 1:
        v15 = *v7;
        if ( (unsigned __int8)(*v7 - 65) <= 5u || (unsigned __int8)(v15 - 48) <= 9u || (unsigned __int8)(v15 - 97) <= 5u )
        {
          v19 = a1[6];
          if ( v19 <= 15 )
          {
            *((_BYTE *)a1 + v19 + 4) = v15;
            ++v7;
            --v9;
            ++a1[6];
            goto LABEL_12;
          }
          return 1;
        }
        else
        {
          v16 = a1[6];
          if ( v16 )
          {
            *((_BYTE *)a1 + v16 + 4) = 0;
            a1[8] = strtoul((const char *)a1 + 4, 0, 16);
            a1[7] = 2;
            goto LABEL_12;
          }
          return 2;
        }
      case 2:
        if ( *v7 == 13 )
          a1[7] = 3;
        --v9;
        ++v7;
        goto LABEL_12;
      case 3:
        if ( *v7 == 10 )
        {
          if ( a1[8] )
          {
            a1[7] = 4;
          }
          else
          {
            a1[7] = 9;
            a1[214] = 0;
          }
        }
        else
        {
          a1[7] = 3;
        }
        goto LABEL_11;
      case 4:
        na = v9;
        if ( v9 > a1[8] )
        {
          v17 = v23;
          na = a1[8];
          if ( *(_BYTE *)(v23 + 189) )
            goto LABEL_49;
        }
        else
        {
          v17 = v23;
          if ( *(_BYTE *)(v23 + 189) )
            goto LABEL_49;
        }
        if ( !*(_BYTE *)(v17 + 672) && Curl_client_write((int)a1, 1, v7, na) )
          return 4;
LABEL_49:
        v7 += na;
        *a4 += na;
        v9 -= na;
        v18 = a1[8] - na;
        a1[8] = v18;
        if ( !v18 )
          a1[7] = 5;
        goto LABEL_12;
      case 5:
        if ( *v7 != 13 )
          return 3;
        a1[7] = 6;
        ++v7;
        --v9;
        goto LABEL_12;
      case 6:
        if ( *v7 != 10 )
          return 3;
        Curl_httpchunk_init(a1);
        ++v7;
        --v9;
        goto LABEL_12;
      case 7:
        if ( *v7 != 13 )
          return 3;
        a1[7] = 8;
        ++v7;
        --v9;
        goto LABEL_12;
      case 8:
        if ( *v7 != 10 )
          return 3;
        a1[9] = v9 - 1;
        return -1;
      case 9:
        v11 = (unsigned __int8)*v7;
        if ( v11 == 13 )
        {
          v21 = a1[214];
          if ( !v21 )
          {
            a1[7] = 11;
            goto LABEL_12;
          }
          *(_BYTE *)(a1[212] + v21) = 13;
          v22 = v21 + 1;
          *(_BYTE *)(a1[212] + v22++) = 10;
          a1[214] = v22;
          *(_BYTE *)(a1[212] + v22) = 0;
          if ( !*(_BYTE *)(v23 + 672) && Curl_client_write((int)a1, 2, (char *)a1[212], a1[214]) )
            return 4;
          a1[214] = 0;
          a1[7] = 10;
        }
        else
        {
          v12 = a1[214];
          v13 = a1[213];
          if ( v12 >= v13 )
          {
            if ( v13 )
            {
              v14 = 2 * v13;
              a1[213] = v14;
              v20 = Curl_crealloc((void *)a1[212], v14 + 3);
            }
            else
            {
              a1[213] = 128;
              v20 = Curl_cmalloc(0x83u);
            }
            if ( !v20 )
              return 7;
            a1[212] = (int)v20;
            v12 = a1[214];
            LOBYTE(v11) = *v7;
          }
          else
          {
            v20 = (_BYTE *)a1[212];
          }
          v20[v12] = v11;
          a1[214] = v12 + 1;
        }
        goto LABEL_11;
      case 10:
        if ( *v7 == 10 )
        {
          a1[7] = 11;
LABEL_11:
          ++v7;
          --v9;
LABEL_12:
          if ( !v9 )
            return 0;
          continue;
        }
        return 3;
      case 11:
        if ( *v7 == 13 )
        {
          ++v7;
          --v9;
          a1[7] = 8;
        }
        else
        {
          a1[7] = 9;
        }
        goto LABEL_12;
      default:
        return 5;
    }
  }
}
