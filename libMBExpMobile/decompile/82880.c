/*
 * func-name: _ZNK5Agent17get_attack_actionERKiS1_RiS2_
 * func-address: 0x82880
 * export-type: decompile
 * callers: 0x8a2a0, 0x8c3c0, 0x8f878
 * callees: 0x815a0
 */

Agent *__fastcall Agent::get_attack_action(Agent *this, int *a2, int *a3, int *a4, int *a5)
{
  int v5; // r1
  int v6; // r5
  char *v7; // r4
  bool v8; // zf
  int v9; // r4
  unsigned int v10; // r4
  unsigned int v11; // r5

  *a4 = -1;
  *a5 = -1;
  v5 = *a2;
  v6 = *((_DWORD *)this + v5 + 304);
  if ( v6 < 0 )
    return (Agent *)Agent::get_attack_action_melee(this, v5, *a3, a4, a5);
  v7 = (char *)this + 8 * v6;
  if ( *((int *)v7 + 281) < 0 )
    return (Agent *)Agent::get_attack_action_melee(this, v5, *a3, a4, a5);
  v8 = v5 == 0;
  if ( v5 )
    v8 = *((_DWORD *)this + 308) == 0;
  if ( !v8 )
    return (Agent *)Agent::get_attack_action_melee(this, v5, *a3, a4, a5);
  v9 = *((_DWORD *)v7 + 281);
  if ( v9 >= 0 )
  {
    if ( !*((_DWORD *)this + v6 + 309) || (*(_BYTE *)(item_kinds + 3120 * v9 + 3019) & 0x20) == 0 )
      goto LABEL_12;
    ++v9;
  }
  if ( v9 == -1 )
    return (Agent *)Agent::get_attack_action_melee(this, v5, *a3, a4, a5);
LABEL_12:
  v10 = *(_DWORD *)(item_kinds + 3120 * v9 + 3024) & 0xFF000;
  if ( !(v10 >> 19) )
  {
    v11 = HIWORD(v10);
    if ( HIWORD(v10) > 6u )
    {
      if ( v10 == 0x70000 )
      {
        if ( *((_BYTE *)this + 296) )
        {
          *a4 = 471;
          this = (Agent *)(elf_hash_bucket + 220);
        }
        else
        {
          *a4 = 194;
          this = (Agent *)(&dword_C0 + 3);
        }
        goto LABEL_39;
      }
      return this;
    }
    if ( v10 >> 18 )
    {
      this = (Agent *)(v10 ^ 0x40000);
      if ( v10 == 0x40000 )
      {
        *a4 = 186;
        this = (Agent *)(&dword_B8 + 3);
        goto LABEL_39;
      }
      return this;
    }
    if ( v11 > 2 )
    {
      this = (Agent *)(v10 ^ 0x30000);
      if ( v10 == 0x30000 )
      {
        *a4 = 190;
        this = (Agent *)(&dword_BC + 3);
        goto LABEL_39;
      }
      return this;
    }
    if ( v10 >> 17 )
    {
      this = (Agent *)(v10 ^ 0x20000);
      if ( v10 == 0x20000 )
      {
        *a4 = 188;
        this = (Agent *)(&dword_BC + 1);
        goto LABEL_39;
      }
      return this;
    }
    if ( v11 )
    {
      this = (Agent *)(v10 ^ 0x10000);
      if ( v10 == 0x10000 )
      {
        *a4 = 192;
        this = (Agent *)(&dword_C0 + 1);
        goto LABEL_39;
      }
      return this;
    }
    if ( v10 )
    {
      if ( v10 == 0x1000 )
      {
        *a4 = 178;
        this = (Agent *)((char *)&dword_B0 + 3);
LABEL_39:
        *a5 = (int)this;
        return this;
      }
      this = (Agent *)(v10 ^ 0x4000);
      if ( v10 == 0x4000 )
      {
        *a4 = 182;
        this = (Agent *)(&dword_B4 + 3);
        goto LABEL_39;
      }
      return this;
    }
    return (Agent *)Agent::get_attack_action_melee(this, v5, *a3, a4, a5);
  }
  this = (Agent *)(v10 ^ 0x80000);
  if ( v10 == 0x80000 )
  {
    *a4 = 197;
    this = (Agent *)(&dword_C4 + 2);
    goto LABEL_39;
  }
  return this;
}
