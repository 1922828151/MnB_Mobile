/*
 * func-name: _ZN16Character_window13restore_statsEv
 * func-address: 0x2be85c
 * export-type: decompile
 * callers: 0x2ba560
 * callees: none
 */

_DWORD *__fastcall Character_window::restore_stats(Character_window *this)
{
  int v1; // r1
  _DWORD *result; // r0

  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 700) = *((_DWORD *)this + 424);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 704) = *((_DWORD *)this + 425);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 708) = *((_DWORD *)this + 426);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 696) = *((_DWORD *)this + 423);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 624) = *((_DWORD *)this + 412);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 628) = *((_DWORD *)this + 413);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 632) = *((_DWORD *)this + 414);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 636) = *((_DWORD *)this + 415);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 640) = *((_DWORD *)this + 427);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 644) = *((_DWORD *)this + 428);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 648) = *((_DWORD *)this + 429);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 652) = *((_DWORD *)this + 430);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 656) = *((_DWORD *)this + 431);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 660) = *((_DWORD *)this + 432);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 664) = *((_DWORD *)this + 416);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 668) = *((_DWORD *)this + 417);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 672) = *((_DWORD *)this + 418);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 676) = *((_DWORD *)this + 419);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 680) = *((_DWORD *)this + 420);
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 684) = *((_DWORD *)this + 421);
  v1 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5);
  result = (_DWORD *)((char *)this + 1688);
  *(_DWORD *)(v1 + 688) = *result;
  return result;
}
