/*
 * func-name: _ZN20Conversation_manager9start_newEiiiib
 * func-address: 0xc99b8
 * export-type: decompile
 * callers: 0x276d4c, 0x277bd8, 0x2c3f78
 * callees: 0xc9aa4, 0x20ea7c
 */

int __fastcall Conversation_manager::start_new(Conversation_manager *this, int a2, int a3, int a4, int a5, bool a6)
{
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a4;
  *((_BYTE *)this + 319528) = a6;
  *(_DWORD *)(cur_game + 1796) = 0;
  *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
  *(unsigned __int32 *)((char *)&stru_195C8.st_name + cur_game) = 0;
  rglString::clear((rglString *)(cur_game + 103884));
  rglString::clear((rglString *)(cur_game + 104028));
  rglString::clear((rglString *)(cur_game + 104172));
  rglString::clear((rglString *)(cur_game + 104316));
  rglString::clear((rglString *)(cur_game + 104460));
  *(_BYTE *)(cur_game + 104604) = 0;
  *((_DWORD *)this + 2) = a5;
  *((_DWORD *)this + 5) = a3;
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 7) = -1;
  *((_DWORD *)this + 8) = 0;
  return Conversation_manager::process_partner_sentence(this);
}
