/*
 * func-name: sub_382948
 * func-address: 0x382948
 * export-type: decompile
 * callers: none
 * callees: 0x50db8, 0x51244
 */

int __fastcall sub_382948(
        int a1,
        int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        char *a6,
        unsigned int a7,
        char **a8)
{
  char *v9; // r5
  unsigned int v11; // r4
  int result; // r0
  wchar_t *v14; // r10
  bool v16; // cc
  unsigned int v17; // r0
  unsigned int v18; // r6
  wchar_t *v19; // r3
  size_t v20; // r0
  char s[4]; // [sp+8h] [bp-30h] BYREF
  mbstate_t v22[5]; // [sp+Ch] [bp-2Ch] BYREF

  v9 = a6;
  v11 = a3;
  v22[0].__count = *a2;
  if ( (int)&a6[((int)(a4 - a3) >> 2) - a7] <= 0 )
  {
    if ( a4 <= a3 )
    {
LABEL_21:
      result = 0;
      goto LABEL_14;
    }
    v19 = (wchar_t *)a3;
    while ( 1 )
    {
      v11 = (unsigned int)v19;
      v20 = wcrtomb(v9, *v19, v22);
      v19 = (wchar_t *)(v11 + 4);
      if ( v20 == -1 )
        goto LABEL_13;
      v11 += 4;
      v9 += v20;
      *a2 = v22[0].__count;
      if ( a4 <= (unsigned int)v19 )
        goto LABEL_21;
    }
  }
  result = a4 > a3;
  if ( (unsigned int)a6 < a7 && a4 > a3 )
  {
    v14 = (wchar_t *)a3;
    while ( 1 )
    {
      v11 = (unsigned int)v14;
      v17 = wcrtomb(s, *v14++, v22);
      v18 = v17;
      if ( v17 == -1 )
        break;
      if ( v17 > a7 - (unsigned int)v9 )
      {
        result = 1;
        goto LABEL_14;
      }
      memcpy(v9, s, v17);
      v9 += v18;
      v16 = a4 > (unsigned int)v14;
      if ( a4 > (unsigned int)v14 )
        v16 = a7 > (unsigned int)v9;
      v11 = (unsigned int)v14;
      *a2 = v22[0].__count;
      if ( !v16 )
      {
        result = a4 > (unsigned int)v14;
        goto LABEL_14;
      }
    }
LABEL_13:
    result = 2;
  }
LABEL_14:
  *a5 = v11;
  *a8 = v9;
  return result;
}
