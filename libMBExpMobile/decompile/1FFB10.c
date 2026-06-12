/*
 * func-name: _ZN16rglSkeleton_animD0Ev
 * func-address: 0x1ffb10
 * export-type: decompile
 * callers: none
 * callees: 0x1ffb30, 0x352e0c
 */

void __fastcall rglSkeleton_anim::~rglSkeleton_anim(rglSkeleton_anim *this)
{
  rglSkeleton_anim::~rglSkeleton_anim(this);
  operator delete(this);
}
