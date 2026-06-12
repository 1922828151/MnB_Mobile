/*
 * func-name: sub_36BCA4
 * func-address: 0x36bca4
 * export-type: decompile
 * callers: 0x36be5c
 * callees: 0x51244, 0x513dc, 0x3664b4, 0x36869c, 0x39c7f4
 */

void *__fastcall sub_36BCA4(int a1, int c, _BYTE *dest, _BYTE *src, int a5, int n)
{
  int v6; // r12
  _BYTE *v8; // r4
  size_t v10; // r6
  int v11; // r7
  _BYTE *v13; // r0
  _BYTE *v14; // r7
  int v15; // r0
  int v16; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r0

  v6 = *(_DWORD *)(a1 + 12) & 0xB0;
  v8 = dest;
  v10 = a5 - n;
  if ( v6 != 32 )
  {
    if ( v6 != 16 )
      goto LABEL_3;
    v13 = sub_36869C(a1 + 108);
    v14 = v13;
    if ( v13[28] )
      v15 = (unsigned __int8)v13[74];
    else
      v15 = sub_3664B4((int)v13, 45);
    v16 = (unsigned __int8)*src;
    if ( v16 == v15 )
    {
      LOBYTE(v16) = v15;
    }
    else
    {
      if ( v14[28] )
      {
        v17 = (unsigned __int8)v14[72];
      }
      else
      {
        sub_39C7F4(v14);
        v17 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v14 + 24))(v14, 43);
        v16 = (unsigned __int8)*src;
      }
      if ( v17 != v16 )
      {
        if ( v14[28] )
        {
          v18 = (unsigned __int8)v14[77];
        }
        else
        {
          sub_39C7F4(v14);
          v18 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v14 + 24))(v14, 48);
          v16 = (unsigned __int8)*src;
        }
        if ( v18 == v16 && n > 1 )
        {
          v19 = v14[28] ? (unsigned __int8)v14[149] : sub_3664B4((int)v14, 120);
          v20 = (unsigned __int8)src[1];
          if ( v20 == v19
            || (!v14[28]
              ? (v21 = sub_3664B4((int)v14, 88), v20 = (unsigned __int8)src[1])
              : (v21 = (unsigned __int8)v14[117]),
                v20 == v21) )
          {
            v11 = 2;
            *v8 = *src;
            v8[1] = src[1];
            v8 += 2;
            goto LABEL_4;
          }
        }
LABEL_3:
        v11 = 0;
LABEL_4:
        memset(v8, c, v10);
        return memcpy(&v8[v10], &src[v11], n - v11);
      }
    }
    *v8++ = v16;
    v11 = 1;
    goto LABEL_4;
  }
  memcpy(dest, src, n);
  return memset(&v8[n], c, a5 - n);
}
