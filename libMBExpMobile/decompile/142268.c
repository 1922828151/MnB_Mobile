/*
 * func-name: _ZN15Network_manager22init_num_bits_requiredEv
 * func-address: 0x142268
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x141678
 */

int __fastcall Network_manager::init_num_bits_required(Network_manager *this, unsigned int a2)
{
  unsigned int v3; // r1
  int result; // r0

  *((_DWORD *)this + 12) = Network_common::get_num_bits_required_for_unsigned_amount(
                             (unsigned int)&elf_hash_nchain + 3,
                             a2);
  *((_DWORD *)this + 13) = Network_common::get_num_bits_required_for_unsigned_amount((unsigned int)&byte_5, 0xE20u);
  *((_DWORD *)this + 14) = Network_common::get_num_bits_required_for_unsigned_amount(
                             *(_DWORD *)(&stru_14118.st_info + cur_game),
                             (unsigned int)&stru_14118.st_info);
  *((_DWORD *)this + 15) = Network_common::get_num_bits_required_for_unsigned_amount(
                             *(unsigned __int32 *)((char *)&stru_140D8.st_name + cur_game) + 1,
                             (unsigned int)&stru_140D8);
  *((_DWORD *)this + 16) = Network_common::get_num_bits_required_for_unsigned_amount(
                             num_item_kinds + 1,
                             (unsigned int)&num_item_kinds);
  *((_DWORD *)this + 17) = Network_common::get_num_bits_required_for_unsigned_amount(
                             num_mob_kinds,
                             (unsigned int)&num_mob_kinds);
  *((_DWORD *)this + 18) = Network_common::get_num_bits_required_for_unsigned_amount(
                             game_sounds[0],
                             (unsigned int)game_sounds);
  result = Network_common::get_num_bits_required_for_unsigned_amount((unsigned int)&dword_1C + 2, v3);
  *((_DWORD *)this + 19) = result;
  return result;
}
