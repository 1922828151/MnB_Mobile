/*
 * func-name: sub_345336
 * func-address: 0x345336
 * export-type: decompile
 * callers: 0x345318, 0x345ef8
 * callees: 0x50ddc, 0x51244, 0x51c7c, 0x345cc0
 */

int sub_345336()
{
  char *v0; // r6
  const char *v1; // r7
  size_t v2; // r10
  size_t v3; // r0
  void *v4; // r0

  if ( !v1 )
    sub_345CC0();
  v2 = strlen(v1);
  v3 = strlen(v0);
  memmove(&v0[v2 + 1], v0, v3 + 1);
  v4 = memcpy(v0 + 1, v1, v2);
  *v0 = 47;
  *v1 = 0;
  return sub_345370(v4);
}
