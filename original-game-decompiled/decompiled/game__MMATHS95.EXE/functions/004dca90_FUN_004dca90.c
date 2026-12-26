
/* ==== FUN_004dca90 @ 004dca90 ==== 
 * signature: undefined __stdcall FUN_004dca90(void)
 * body: 004dca90-004dcb12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dca90(void)

{
  int local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = DAT_00510878;
  local_8 = 4;
  local_14 = _DAT_0051087c;
  FUN_0040e3a0();
  local_10 = DAT_00510878;
  local_c = _DAT_0051087c;
  FUN_004e8100('\x01',&local_10,&local_18,(int)&local_8);
  FUN_0040eb40(local_10,local_c);
  FUN_0040eb40(local_18,local_14);
  DAT_00510878 = local_8;
  _DAT_0051087c = (uint *)local_4;
  return;
}


