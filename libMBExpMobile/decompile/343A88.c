/*
 * func-name: Curl_client_write
 * func-address: 0x343a88
 * export-type: decompile
 * callers: 0x3399e0, 0x3410c0, 0x3412f4, 0x34b570, 0x34c4f0, 0x34f398, 0x34f4f4, 0x34ff20
 * callees: 0x50ddc, 0x51244, 0x518bc, 0x519d0, 0x51c7c, 0x3438cc, 0x3439ec
 */

int __fastcall Curl_client_write(int a1, int a2, char *dest, size_t n)
{
  size_t v6; // r5
  int v7; // r4
  int result; // r0
  int (__fastcall *v9)(char *, int, size_t, _DWORD); // r6
  int v10; // r0
  size_t v11; // r10
  char *v12; // r9
  int v13; // r0
  int v14; // r3
  unsigned __int8 *v15; // r0
  char *v16; // r6
  unsigned __int8 *v17; // r3
  _QWORD *v18; // r7
  int v19; // r11
  unsigned __int8 *v20; // r4
  int i; // r0
  unsigned __int8 *v22; // r3
  int v23; // r3
  char *v24; // r5
  int v25; // r3
  unsigned __int8 *v27; // [sp+Ch] [bp-2Ch]

  v6 = n;
  v7 = *(_DWORD *)a1;
  if ( !n )
    v6 = strlen(dest);
  if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0 )
  {
    if ( (a2 & 1) == 0 )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_DWORD *)(a1 + 448) + 60) & 4) != 0 && *(_BYTE *)(a1 + 948) == 65 )
    {
      if ( !v6 )
        goto LABEL_10;
      if ( dest )
      {
        if ( *(_BYTE *)(v7 + 34190) )
        {
          if ( *dest == 10 )
          {
            memmove(dest, dest + 1, --v6);
            ++*(_QWORD *)(v7 + 34192);
          }
          *(_BYTE *)(v7 + 34190) = 0;
        }
        v15 = (unsigned __int8 *)memchr(dest, 13, v6);
        v16 = (char *)v15;
        if ( v15 )
        {
          v27 = (unsigned __int8 *)&dest[v6 - 1];
          v17 = v15;
          if ( v27 > v15 )
          {
            v18 = (_QWORD *)(v7 + 34192);
            v19 = v7;
            v20 = v15;
            for ( i = memcmp(v15, "\r\n", 2u); ; i = memcmp(v17, "\r\n", 2u) )
            {
              if ( i )
              {
                v23 = (unsigned __int8)*v16;
                *v20 = v23 == 13 ? 10 : v23;
                v22 = (unsigned __int8 *)v16;
              }
              else
              {
                v22 = (unsigned __int8 *)(v16 + 1);
                *v20 = v16[1];
                ++*v18;
              }
              v17 = v22 + 1;
              v16 = (char *)(v20 + 1);
              if ( v17 >= v27 )
                break;
              ++v20;
              v16 = (char *)v17;
            }
            v7 = v19;
          }
          v24 = &dest[v6];
          if ( v24 > (char *)v17 )
          {
            v25 = *v17;
            if ( v25 == 13 )
            {
              *v16 = 10;
              *(_BYTE *)(v7 + 34190) = 1;
            }
            else
            {
              *v16 = v25;
            }
            ++v16;
          }
          if ( v24 > v16 )
            *v16 = 0;
          v6 = v16 - dest;
        }
      }
    }
    if ( v6 )
    {
      v13 = (*(int (__fastcall **)(char *, int, size_t, _DWORD))(v7 + 296))(dest, 1, v6, *(_DWORD *)(v7 + 232));
      if ( v13 == 268435457 )
        return sub_3438CC((_DWORD *)v7, a2, dest, v6);
      if ( v6 != v13 )
      {
        Curl_failf(v7, "Failed writing body (%zu != %zu)", v13, v6);
        return 23;
      }
    }
LABEL_10:
    if ( (a2 & 2) != 0 )
    {
      v9 = *(int (__fastcall **)(char *, int, size_t, _DWORD))(v7 + 300);
      if ( v9 )
      {
        v10 = v9(dest, 1, v6, *(_DWORD *)(v7 + 240));
      }
      else
      {
        v14 = *(_DWORD *)(v7 + 240);
        if ( !v14 )
          return 0;
        v10 = (*(int (__fastcall **)(char *, int, size_t, int))(v7 + 296))(dest, 1, v6, v14);
      }
      if ( v10 == 268435457 )
        return sub_3438CC((_DWORD *)v7, 2, dest, v6);
      if ( v6 != v10 )
      {
        Curl_failf(v7, "Failed writing header");
        return 23;
      }
    }
    return 0;
  }
  result = 56;
  if ( *(_DWORD *)(v7 + 34008) == a2 )
  {
    v11 = *(_DWORD *)(v7 + 34004) + v6;
    v12 = (char *)Curl_crealloc(*(void **)(v7 + 34000), v11);
    result = 27;
    if ( v12 )
    {
      memcpy(&v12[*(_DWORD *)(v7 + 34004)], dest, v6);
      *(_DWORD *)(v7 + 34000) = v12;
      result = 0;
      *(_DWORD *)(v7 + 34004) = v11;
    }
  }
  return result;
}
