/*
 * func-name: _ZN7Mission19clear_agent_actionsEv
 * func-address: 0x1018d4
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: none
 */

int __fastcall Mission::clear_agent_actions(int this)
{
  int v1; // r2
  unsigned int i; // r1

  v1 = *(_DWORD *)(this + 4);
  i = 0;
  if ( v1 >= 1 )
  {
    for ( i = 0; (int)i < v1; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v1 )
  {
LABEL_6:
    *(_QWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 24) + ((i >> 2) & 0x3FFFFFFC)) + 24224) = 0;
    while ( (signed int)++i < *(_DWORD *)(this + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_6;
    }
  }
  return this;
}
