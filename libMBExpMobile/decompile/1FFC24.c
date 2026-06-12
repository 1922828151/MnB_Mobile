/*
 * func-name: _ZN17rglSkeleton_modelD0Ev
 * func-address: 0x1ffc24
 * export-type: decompile
 * callers: none
 * callees: 0x1ffc44, 0x352e0c
 */

void __fastcall rglSkeleton_model::~rglSkeleton_model(rglSkeleton_model *this)
{
  rglSkeleton_model::~rglSkeleton_model(this);
  operator delete(this);
}
