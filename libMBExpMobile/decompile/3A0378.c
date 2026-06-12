/*
 * func-name: sub_3A0378
 * func-address: 0x3a0378
 * export-type: decompile
 * callers: 0x389194, 0x390bb8, 0x390be0, 0x3a0408, 0x3a0424, 0x3a044c, 0x3a047c, 0x3a04a4, 0x3a04d4, 0x3a04fc, 0x3a052c, 0x3a0554
 * callees: 0x3873cc, 0x390f14
 */

std::exception *__fastcall sub_3A0378(std::exception *this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v5; // r2
  int v6; // r3

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &off_3D6EC0;
  v3 = (void *)(v2 - 12);
  if ( (int *)(v2 - 12) != &dword_2788890 )
  {
    v5 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v3);
  }
  std::exception::~exception(this);
  return this;
}
