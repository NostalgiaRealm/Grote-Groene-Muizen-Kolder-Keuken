
/* ==== FUN_004e2db0 @ 004e2db0 ==== 
 * signature: undefined __stdcall FUN_004e2db0(uint * param_1)
 * body: 004e2db0-004e2df0
 */

void FUN_004e2db0(uint *param_1)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *param_1;
  if ((*(byte *)(uVar1 + 9) & 0x40) == 0) {
    local_10 = *(undefined4 *)(uVar1 + 0x30);
    local_c = *(undefined4 *)(uVar1 + 0x34);
    local_8 = *(undefined4 *)(uVar1 + 0x38);
    local_4 = *(undefined4 *)(uVar1 + 0x3c);
    FUN_004cc4d0(&local_10);
  }
  FUN_0040eb00(param_1);
  return;
}


