/*
 * func-name: _Z23MultisampleTypeToString20_D3DMULTISAMPLE_TYPE
 * func-address: 0xcc848
 * export-type: decompile
 * callers: none
 * callees: none
 */

const char *__fastcall MultisampleTypeToString(unsigned int a1)
{
  if ( a1 > 0x10 )
    return "Unknown Multisample Type";
  else
    return off_3D0BA0[a1];
}
