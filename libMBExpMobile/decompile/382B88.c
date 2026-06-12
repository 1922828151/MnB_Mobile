/*
 * func-name: sub_382B88
 * func-address: 0x382b88
 * export-type: decompile
 * callers: none
 * callees: 0x51dc0
 */

int __fastcall sub_382B88(int a1, int *a2, char *s, unsigned int a4, int a5)
{
  int v6; // r1
  int v7; // r5
  const char *v8; // r4
  bool v10; // cf
  int v11; // r7
  size_t v12; // r0
  _BOOL4 v13; // r2
  mbstate_t p; // [sp+4h] [bp-24h] BYREF

  v6 = *a2;
  v7 = a5;
  v8 = s;
  v10 = 1;
  if ( a5 )
    v10 = (unsigned int)s >= a4;
  p.__count = v6;
  v11 = !v10;
  if ( !v10 )
  {
    v11 = 0;
    do
    {
      v12 = mbrtowc(0, v8, a4 - (_DWORD)v8, &p);
      if ( v12 + 2 <= 1 )
        break;
      if ( !v12 )
        v12 = 1;
      --v7;
      v8 += v12;
      v11 += v12;
      v13 = a4 > (unsigned int)v8 && v7 != 0;
      *a2 = p.__count;
    }
    while ( v13 );
  }
  return v11;
}
