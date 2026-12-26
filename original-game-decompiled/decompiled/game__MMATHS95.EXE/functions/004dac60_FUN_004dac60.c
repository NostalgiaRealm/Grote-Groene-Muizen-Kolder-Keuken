
/* ==== FUN_004dac60 @ 004dac60 ==== 
 * signature: undefined __stdcall FUN_004dac60(uint * param_1)
 * body: 004dac60-004dace2
 */

void FUN_004dac60(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_00435150(2,4,&local_4);
  if ((char)uVar1 != '\0') {
    if ((0 < local_4) && (local_4 <= *(int *)(*param_1 + 8))) {
      local_4 = local_4 + -1;
      iVar2 = local_4 * 0x10 + *param_1;
      FUN_004da7a0(*(int *)(iVar2 + 0x14),*(uint **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c),
                   *(uint **)(iVar2 + 0x20));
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


