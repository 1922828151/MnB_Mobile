/*
 * func-name: Curl_add_buffer_send
 * func-address: 0x340d94
 * export-type: decompile
 * callers: 0x342640, 0x34f4f4
 * callees: 0x51244, 0x343618, 0x3436c0
 */

int __fastcall Curl_add_buffer_send(const void **a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  int v7; // r6
  char *v9; // r11
  size_t v10; // r9
  size_t v11; // r10
  int v12; // r10
  unsigned int v13; // r3
  char *v14; // r7
  int v15; // r1
  void *v16; // r0
  int v18; // [sp+8h] [bp-38h]
  unsigned int v19; // [sp+8h] [bp-38h]
  unsigned int v21; // [sp+Ch] [bp-34h]
  unsigned int v22[11]; // [sp+14h] [bp-2Ch] BYREF

  v7 = *(_DWORD *)(*a2 + 34244);
  v18 = a2[a5 + 76];
  v9 = (char *)*a1;
  v10 = (size_t)a1[2];
  v11 = v10;
  if ( (*(_DWORD *)(a2[112] + 64) & 1) != 0 )
  {
    if ( (unsigned int)a1[2] > 0x4000 )
      v11 = 0x4000;
    memcpy((void *)(*a2 + 17589), v9, v11);
    v9 = (char *)(*a2 + 17589);
  }
  v12 = Curl_write(a2, v18, v9, v11, v22);
  if ( v12 )
    goto LABEL_12;
  v19 = v10 - a4;
  if ( v10 - a4 > v22[0] )
    v19 = v22[0];
  v21 = v22[0] - v19;
  if ( *(_BYTE *)(*a2 + 640) )
  {
    Curl_debug(*a2, 2, v9, v19, a2);
    if ( v19 < v22[0] )
      Curl_debug(*a2, 4, &v9[v19], v21, a2);
  }
  if ( v21 )
    *(_QWORD *)(v7 + 40) += v21;
  v13 = v22[0];
  *a3 += v22[0];
  if ( !v7 )
  {
    if ( v13 != v10 )
      return 55;
    *((_BYTE *)a2 + 513) = 0;
LABEL_12:
    v16 = (void *)*a1;
    if ( !*a1 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( v13 == v10 )
  {
    *(_DWORD *)(v7 + 88) = 2;
    v16 = (void *)*a1;
    if ( !*a1 )
      goto LABEL_14;
LABEL_13:
    Curl_cfree(v16);
LABEL_14:
    Curl_cfree(a1);
    return v12;
  }
  v14 = (char *)*a1;
  *(_DWORD *)(v7 + 64) = a2[138];
  *(_DWORD *)(v7 + 68) = a2[139];
  *(_DWORD *)(v7 + 72) = *(_DWORD *)(v7 + 16);
  v15 = *(_DWORD *)(v7 + 12);
  *(_DWORD *)(v7 + 80) = *(_DWORD *)(v7 + 8);
  *(_DWORD *)(v7 + 84) = v15;
  a2[138] = sub_340234;
  a2[139] = a2;
  *(_DWORD *)(v7 + 8) = v10 - v13;
  *(_DWORD *)(v7 + 12) = 0;
  *(_DWORD *)(v7 + 16) = &v14[v13];
  *(_DWORD *)(v7 + 92) = a1;
  *(_DWORD *)(v7 + 88) = 1;
  return v12;
}
