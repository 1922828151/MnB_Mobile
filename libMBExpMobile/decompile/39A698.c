/*
 * func-name: sub_39A698
 * func-address: 0x39a698
 * export-type: decompile
 * callers: 0x391094, 0x3910f8, 0x3916e8, 0x3917bc, 0x391d14, 0x39a6e0, 0x39ab68, 0x39ab98, 0x39abdc
 * callees: 0x51e20
 */

bool __fastcall sub_39A698(int a1, int a2)
{
  const char *v2; // r0
  const char *v3; // r1

  if ( a2 == a1 )
    return 1;
  v2 = *(const char **)(a1 + 4);
  if ( *v2 == 42 )
    return 0;
  v3 = *(const char **)(a2 + 4);
  if ( *v3 == 42 )
    ++v3;
  return !strcmp(v2, v3);
}
