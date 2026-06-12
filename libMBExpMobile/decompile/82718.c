/*
 * func-name: _ZN5Agent17get_reload_actionERK9Item_kind
 * func-address: 0x82718
 * export-type: decompile
 * callers: 0x8c3c0
 * callees: none
 */

_DWORD *__fastcall Agent::get_reload_action(_DWORD *this, const Item_kind *a2)
{
  int *v2; // r2
  int v3; // r3
  int v4; // r3
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1

  this[5815] = -1;
  v2 = this + 5815;
  if ( this[68] == -1 )
  {
    if ( !dword_4513D0 )
    {
      v3 = 184;
      goto LABEL_9;
    }
  }
  else
  {
    if ( (*((_BYTE *)a2 + 3018) & 0x10) != 0 )
      goto LABEL_10;
    if ( !dword_4513D0 )
    {
      v3 = 185;
      goto LABEL_9;
    }
  }
  v4 = this[304];
  if ( v4 < 0 )
    goto LABEL_10;
  v3 = ((this[2 * v4 + 282] >> 8) & 0xF) + 473;
LABEL_9:
  *v2 = v3;
LABEL_10:
  v5 = *((_DWORD *)a2 + 757) & 0xF0;
  if ( v5 == 0x80 )
  {
    if ( dword_4513DC )
    {
      v6 = this[304];
      if ( v6 < 0 )
        return this;
      this = (_DWORD *)(((this[2 * v6 + 282] >> 8) & 0xF) + 473);
    }
    else
    {
      this = &dword_C4 + 3;
    }
    goto LABEL_22;
  }
  if ( v5 != 0x70 )
    return this;
  if ( !dword_4513DC )
  {
    this = &dword_C4;
LABEL_22:
    *v2 = (int)this;
    return this;
  }
  v7 = this[304];
  if ( v7 >= 0 )
  {
    v8 = this[2 * v7 + 282];
    this = &dword_C4;
    if ( (v8 & 0xF00) != 0 )
      this = elf_hash_bucket + 231;
    *v2 = (int)this;
  }
  return this;
}
