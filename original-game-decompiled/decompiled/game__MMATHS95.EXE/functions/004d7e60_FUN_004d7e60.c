
/* ==== FUN_004d7e60 @ 004d7e60 ==== 
 * signature: undefined __stdcall FUN_004d7e60(uint * param_1)
 * body: 004d7e60-004d7eda
 */

void FUN_004d7e60(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar2 = FUN_00435150(2,4,&local_4);
  if ((char)uVar2 != '\0') {
    if ((0 < local_4) && (uVar1 = *param_1, local_4 <= *(int *)(uVar1 + 8))) {
      local_4 = local_4 + -1;
      FUN_0040eb40(*(int *)(uVar1 + local_4 * 8 + 0x14),*(uint **)(uVar1 + 0x18 + local_4 * 8));
      FUN_0042b080((int *)param_1,local_4);
      if (*(int *)(*param_1 + 0xc) >> 1 < *(int *)(*param_1 + 8)) {
        return;
      }
      FUN_004f4020(param_1);
      return;
    }
    FUN_004ddfe0(0x3c);
  }
  return;
}


