/*
 * func-name: _ZN5Party15terminate_partyEv
 * func-address: 0x1ce368
 * export-type: decompile
 * callers: 0x1a21c8
 * callees: 0x203004
 */

int __fastcall Party::terminate_party(Party *this)
{
  int result; // r0
  int v3; // r0

  if ( *((int *)this + 131) > 0 || (result = *((unsigned __int8 *)this + 561), (result & 4) == 0) )
  {
    v3 = *((_DWORD *)this + 5338);
    if ( v3 )
    {
      rglScene::do_remove((rglScene *)off_7B8F44, *(_DWORD *)(v3 + 8));
      *((_DWORD *)this + 5338) = 0;
    }
    result = *((_DWORD *)this + 141);
    *((_DWORD *)this + 140) |= 0x100u;
    *((_DWORD *)this + 141) = result;
  }
  return result;
}
