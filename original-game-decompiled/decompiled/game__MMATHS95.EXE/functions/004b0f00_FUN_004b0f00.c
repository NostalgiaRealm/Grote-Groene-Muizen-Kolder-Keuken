
/* ==== FUN_004b0f00 @ 004b0f00 ==== 
 * signature: undefined4 __stdcall FUN_004b0f00(int param_1)
 * body: 004b0f00-004b0f2d
 */

undefined4 FUN_004b0f00(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint uVar2;
  
  cVar1 = FUN_004c9420();
  uVar2 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x2a) != 0) {
      uVar3 = FUN_004c98f0(*(int *)(param_1 + 0x2a));
      *(undefined4 *)(param_1 + 0x2a) = 0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


