
/* ==== FUN_004dd080 @ 004dd080 ==== 
 * signature: undefined __stdcall FUN_004dd080(void)
 * body: 004dd080-004dd0d1
 */

void FUN_004dd080(void)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = 0xffffffff;
  uVar1 = FUN_004dd0e0('\x01');
  FUN_004ccc00(DAT_005108e0,(int)(short)uVar1,&local_4);
  if (-1 < (int)local_4) {
    DAT_005108f6 = (undefined1)local_4;
    (**(code **)(DAT_00510884 + (local_4 & 0xff) * 4))();
    return;
  }
  FUN_004ddfe0(0x5b);
  return;
}


