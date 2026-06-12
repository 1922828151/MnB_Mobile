/*
 * func-name: _ZNK16rglManifold_body4copyEv
 * func-address: 0x1d6514
 * export-type: decompile
 * callers: none
 * callees: 0x105bc8
 */

int __fastcall rglManifold_body::copy(rglManifold_body *this)
{
  return rglManifold_body::create_composite_body(this);
}
