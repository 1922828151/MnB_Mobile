/*
 * func-name: sub_3A0584
 * func-address: 0x3a0584
 * export-type: decompile
 * callers: 0x389478, 0x390a28, 0x390a50, 0x3a0614, 0x3a0630, 0x3a0658, 0x3a0688, 0x3a06b0, 0x3a06e0, 0x3a0708, 0x3a0a44, 0x3a0a6c
 * callees: 0x3873cc, 0x390f14
 */

std::exception *__fastcall sub_3A0584(std::exception *this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v5; // r2
  int v6; // r3

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &off_3D6DF0;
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
