/*
 * func-name: _ZnwjRKSt9nothrow_t
 * func-address: 0x351d6c
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x51dfc
 */

void *__fastcall operator new(size_t a1, const std::nothrow_t *a2)
{
  size_t v2; // r4
  void *result; // r0

  if ( a1 )
    v2 = a1;
  else
    v2 = 1;
  result = malloc(v2);
  if ( !result )
  {
    while ( off_27871DC )
    {
      ((void (*)(void))off_27871DC)();
      result = malloc(v2);
      if ( result )
        return result;
    }
    return 0;
  }
  return result;
}
