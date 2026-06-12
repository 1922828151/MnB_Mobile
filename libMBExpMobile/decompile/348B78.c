/*
 * func-name: curl_easy_escape
 * func-address: 0x348b78
 * export-type: decompile
 * callers: 0x348c7c
 * callees: 0x51c7c, 0x348d68
 */

_BYTE *__fastcall curl_easy_escape(int a1, char *s, int a3)
{
  size_t v4; // r8
  _BYTE *v5; // r7
  int v6; // r5
  int v7; // r4
  int v8; // r6
  size_t v9; // r9
  unsigned int v10; // r3
  _BYTE *v11; // r0
  void *v13; // r0
  size_t v14; // [sp+0h] [bp-38h]

  v4 = a3 + 1;
  if ( !a3 )
    v4 = strlen(s) + 1;
  v5 = Curl_cmalloc(v4);
  if ( v5 )
  {
    v6 = 0;
    if ( v4 != 1 )
    {
      v14 = v4 - 2;
      v7 = 0;
      v8 = (unsigned __int8)*s;
      v9 = v4;
      v10 = (unsigned __int8)(*s - 45);
LABEL_6:
      switch ( v10 )
      {
        case 0u:
        case 1u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
        case 0x25u:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Bu:
        case 0x2Cu:
        case 0x2Du:
        case 0x32u:
        case 0x34u:
        case 0x35u:
        case 0x36u:
        case 0x37u:
        case 0x38u:
        case 0x39u:
        case 0x3Au:
        case 0x3Bu:
        case 0x3Cu:
        case 0x3Du:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x51u:
          v5[v6++] = v8;
          if ( v7 == v14 )
            goto LABEL_13;
          goto LABEL_8;
        default:
          goto LABEL_9;
      }
      while ( 1 )
      {
LABEL_9:
        v9 += 2;
        if ( v9 > v4 )
        {
          v4 *= 2;
          v11 = (_BYTE *)Curl_crealloc(v5, v4);
          if ( !v11 )
          {
            v13 = v5;
            v5 = 0;
            Curl_cfree(v13);
            return v5;
          }
          v5 = v11;
        }
        curl_msnprintf(&v5[v6], 4, "%%%02X", v8, v14);
        v6 += 3;
        if ( v7 == v14 )
          break;
LABEL_8:
        v8 = (unsigned __int8)s[++v7];
        v10 = (unsigned __int8)(s[v7] - 45);
        if ( v10 <= 0x51 )
          goto LABEL_6;
      }
    }
LABEL_13:
    v5[v6] = 0;
  }
  return v5;
}
