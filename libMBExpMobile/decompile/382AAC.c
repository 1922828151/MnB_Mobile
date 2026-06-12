/*
 * func-name: sub_382AAC
 * func-address: 0x382aac
 * export-type: decompile
 * callers: none
 * callees: 0x51dc0
 */

void __fastcall sub_382AAC(
        int a1,
        int *a2,
        char *s,
        unsigned int a4,
        const char **a5,
        wchar_t *pwc,
        unsigned int a7,
        wchar_t **a8)
{
  const char *v8; // r4
  wchar_t *v9; // r5
  bool v11; // cf
  size_t v13; // r0
  bool v14; // cc
  mbstate_t p; // [sp+4h] [bp-2Ch] BYREF

  v8 = s;
  v9 = pwc;
  v11 = (unsigned int)pwc >= a7;
  if ( (unsigned int)pwc < a7 )
    v11 = (unsigned int)s >= a4;
  p.__count = *a2;
  if ( !v11 )
  {
    do
    {
      v13 = mbrtowc(v9, v8, a4 - (_DWORD)v8, &p);
      if ( v13 == -1 )
        break;
      if ( v13 == -2 )
      {
        *a5 = v8;
        *a8 = v9;
        return;
      }
      if ( !v13 )
        *v9 = 0;
      ++v9;
      if ( !v13 )
        v13 = 1;
      v8 += v13;
      *a2 = p.__count;
      v14 = a7 > (unsigned int)v9;
      if ( a7 > (unsigned int)v9 )
        v14 = a4 > (unsigned int)v8;
    }
    while ( v14 );
  }
  *a5 = v8;
  *a8 = v9;
}
