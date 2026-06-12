/*
 * func-name: _ZN12Party_window10reactivateEv
 * func-address: 0x2eb74c
 * export-type: decompile
 * callers: none
 * callees: 0x2ee8ec
 */

char *__fastcall Party_window::reactivate(Party_window *this)
{
  char *result; // r0

  Party_window::update_info_board(this);
  result = &Mission::use_true_random_faces;
  Mission::use_true_random_faces = 1;
  return result;
}
