/*
 * func-name: _ZN16Character_window12backup_statsEv
 * func-address: 0x2bfdc0
 * export-type: decompile
 * callers: 0x2b54ac
 * callees: none
 */

_DWORD *__fastcall Character_window::backup_stats(Character_window *this)
{
  int v1; // r2
  int v2; // r2
  _DWORD *result; // r0

  v1 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 424) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 700);
  *((_DWORD *)this + 425) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 704);
  *((_DWORD *)this + 426) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 708);
  *((_DWORD *)this + 423) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 696);
  *((_DWORD *)this + 412) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 624);
  *((_DWORD *)this + 413) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 628);
  *((_DWORD *)this + 414) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 632);
  *((_DWORD *)this + 415) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 636);
  *((_DWORD *)this + 427) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 640);
  *((_DWORD *)this + 428) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 644);
  *((_DWORD *)this + 429) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 648);
  *((_DWORD *)this + 430) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 652);
  *((_DWORD *)this + 431) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 656);
  *((_DWORD *)this + 432) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 660);
  *((_DWORD *)this + 416) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v1 + 664);
  v2 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 417) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 668);
  *((_DWORD *)this + 418) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 672);
  *((_DWORD *)this + 419) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 676);
  *((_DWORD *)this + 420) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 680);
  *((_DWORD *)this + 421) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 684);
  result = (_DWORD *)((char *)this + 1688);
  *result = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v2 + 688);
  return result;
}
