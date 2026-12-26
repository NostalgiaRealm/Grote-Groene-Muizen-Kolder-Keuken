
/* ==== FUN_14a8_0f14 @ 14a8:0f14 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0f14(void)
 * body: 14a8:0f14-14a8:0f5a;14a8:0f5c-14a8:0f91
 */

void __stdcall16far FUN_14a8_0f14(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 local_6;
  
  uVar5 = FUN_1018_045e(param_2,param_3);
  iVar4 = (int)(uVar5 >> 0x10);
  uVar2 = iVar4 >> 1;
  if (param_1 == 0x20) {
    uVar1 = *param_2;
    iVar3 = (int)uVar1;
    local_6 = CONCAT22(iVar4 >> 2,
                       (int)(CONCAT12((uVar2 & 1) != 0,
                                      (int)(CONCAT12((uVar5 & 0x10000) != 0,(int)uVar5) >> 1)) >> 1)
                      );
    while (0 < local_6) {
      *(undefined1 *)(iVar3 + 3) = 0;
      iVar3 = iVar3 + 4;
      local_6 = local_6 + -1;
    }
  }
  else if (param_1 == 0x10) {
    uVar1 = *param_2;
    iVar4 = (int)uVar1;
    local_6 = CONCAT22(uVar2,(int)(CONCAT12((uVar5 & 0x10000) != 0,(int)uVar5) >> 1));
    while (0 < local_6) {
      *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) & 0x7f;
      iVar4 = iVar4 + 2;
      local_6 = local_6 + -1;
    }
  }
  return;
}


