/*
 * func-name: __cxa_demangle
 * func-address: 0x39a4c8
 * export-type: decompile
 * callers: 0x352c34
 * callees: 0x51058, 0x51244, 0x51c7c, 0x39a1a4
 */

char *_cxa_demangle(const char *lpmangled, char *lpout, size_t *lpoutlen, int *lpstatus)
{
  char *v7; // r3
  char *result; // r0
  int v9; // r3
  char *v10; // r7
  size_t v11; // r8
  size_t v12; // r0
  char *s[2]; // [sp+0h] [bp-28h] BYREF
  size_t v14; // [sp+8h] [bp-20h]
  int v15; // [sp+Ch] [bp-1Ch]

  if ( !lpmangled )
    goto LABEL_7;
  v7 = lpout;
  if ( lpout )
    v7 = (_BYTE *)(&dword_0 + 1);
  if ( lpoutlen )
    v7 = 0;
  if ( v7 )
  {
LABEL_7:
    if ( lpstatus )
    {
      *lpstatus = -3;
      return 0;
    }
    return 0;
  }
  s[0] = 0;
  s[1] = 0;
  v14 = 0;
  v15 = 0;
  if ( !sub_39A1A4((char *)lpmangled, (void (__fastcall *)(_BYTE *))sub_392CBC, (int)s) )
  {
    free(s[0]);
    if ( !lpstatus )
      return 0;
    goto LABEL_26;
  }
  v9 = v15;
  v10 = s[0];
  if ( v15 )
    v11 = 1;
  else
    v11 = v14;
  if ( !s[0] )
  {
    if ( !lpstatus )
      return 0;
    if ( v11 == 1 )
    {
      result = s[0];
      *lpstatus = -1;
      return result;
    }
LABEL_26:
    *lpstatus = -2;
    return 0;
  }
  if ( !lpout )
  {
    if ( !lpoutlen )
      goto LABEL_18;
    goto LABEL_29;
  }
  v12 = strlen(s[0]);
  if ( v12 >= *lpoutlen )
  {
    free(lpout);
LABEL_29:
    *lpoutlen = v11;
    goto LABEL_18;
  }
  memcpy(lpout, s[0], v12 + 1);
  free(v10);
  v10 = lpout;
LABEL_18:
  if ( lpstatus )
    v9 = 0;
  result = v10;
  if ( lpstatus )
    *lpstatus = v9;
  return result;
}
