/*
 * func-name: sub_C9D14
 * func-address: 0xc9d14
 * export-type: decompile
 * callers: 0xc9eb8
 * callees: 0x11c9c, 0x11ff0, 0x12140, 0x12c5c, 0x13088
 */

_BYTE *__fastcall sub_C9D14(char *a1, int a2, char *s)
{
  char *v5; // r7
  size_t v6; // r4
  char *v7; // r0
  char *v8; // r3
  _BYTE *v9; // r4
  char *v11; // r0
  _BYTE *v12; // r5
  size_t v13; // r7
  _BYTE *v14; // r0
  _BYTE *v15; // r0

  v5 = &a1[a2];
  v6 = strlen(s);
  v7 = a1;
  while ( 1 )
  {
    v8 = (char *)memmem(v7, v5 - v7, s, v6);
    v7 = &v8[v6];
    if ( !v8 )
      return 0;
    if ( v8 == a1 )
      break;
    if ( *(v8 - 1) == 10 )
      goto LABEL_8;
  }
  v8 = a1;
LABEL_8:
  v11 = (char *)memchr(&v8[v6], 58, v5 - &v8[v6]);
  if ( !v11 || v11[1] != 32 )
    return 0;
  v12 = v11 + 2;
  v13 = v5 - (v11 + 2);
  v14 = memchr(v11 + 2, 10, v13);
  if ( v14 )
    v13 = v14 - v12;
  v15 = malloc(v13 + 1);
  v9 = v15;
  if ( v15 )
  {
    memcpy(v15, v12, v13);
    v9[v13] = 0;
  }
  return v9;
}
