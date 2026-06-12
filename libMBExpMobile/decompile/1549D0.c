/*
 * func-name: _ZN14Network_player17add_event_to_sendERK9MPL_event
 * func-address: 0x1549d0
 * export-type: decompile
 * callers: 0x593a8, 0x6c8b0, 0x6ce50, 0x6cf80, 0x6d0f4, 0x6d554, 0x79104, 0x8c3c0, 0x97dec, 0xb3b28, 0xc89a8, 0xedf44, 0x122c38, 0x1555e0, 0x221a84, 0x221ad4, 0x221b38, 0x2222ac, 0x2230f0, 0x2276a0, 0x229804, 0x229ea0, 0x22a2e0, 0x22b298, 0x22b4ac, 0x22be64, 0x2a5000, 0x2c3f78, 0x2caed8
 * callees: 0x51b44, 0xc6330
 */

char *__fastcall Network_player::add_event_to_send(char *this, const MPL_event *a2)
{
  int v2; // r2
  const MPL_event *v3; // r2
  char **v4; // r4
  char *v5; // r0

  if ( !this[32] )
  {
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      if ( dword_7BADA0 < 0 )
        return this;
      v2 = multiplayer_data[16502 * dword_7BADA0 + 15568];
    }
    else
    {
      if ( *(_DWORD *)this != 2 )
        return this;
      v2 = *((_DWORD *)this + 15494);
    }
    if ( v2 == 1 )
    {
      v4 = (char **)(this + 62076);
      v3 = (const MPL_event *)*((_DWORD *)this + 15519);
      if ( v3 == *((const MPL_event **)this + 15520) )
      {
        return std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>((int *)this + 15518, a2);
      }
      else
      {
        v5 = 0;
        if ( v3 )
        {
          qmemcpy(v3, a2, 0x228u);
          v5 = *v4;
        }
        this = v5 + 552;
        *v4 = this;
      }
    }
  }
  return this;
}
