/*
 * func-name: sub_384C08
 * func-address: 0x384c08
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x35b844, 0x360848, 0x384c58, 0x384c6c, 0x384c94, 0x384cc8, 0x384cf4, 0x384d20, 0x384d48, 0x384d78, 0x384dc0
 * callees: 0x384a9c
 */

const wchar_t **__fastcall sub_384C08(const wchar_t **result)
{
  const wchar_t *v1; // r3
  const wchar_t **v2; // r4

  v1 = *result;
  v2 = result;
  if ( *result - 3 != (const wchar_t *)&unk_2788880 )
  {
    if ( *(v1 - 1) > 0 )
    {
      result = (const wchar_t **)sub_384A9C(result, 0, 0, 0);
      v1 = *v2;
    }
    *((_DWORD *)v1 - 1) = -1;
  }
  return result;
}
