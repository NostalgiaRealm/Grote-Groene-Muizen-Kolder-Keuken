
/* ==== FUN_13b8_118a @ 13b8:118a ==== 
 * signature: undefined __stdcall16far FUN_13b8_118a(void)
 * body: 13b8:118a-13b8:1228;13b8:122a-13b8:127e
 */

void __stdcall16far FUN_13b8_118a(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_42 [46];
  long local_14;
  long local_10;
  long local_c;
  long local_8;
  byte local_3;
  
  local_3 = 0;
  uVar2 = *(uint *)((int)(undefined2 *)&DAT_1610_1454 +
                   (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc);
  if ((uVar2 & 0x1000) == 0) {
    if ((uVar2 & 1) == 0) {
      FUN_13b8_0442(local_42,unaff_SS,param_1,param_2);
      uVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
      FUN_1450_3370(&local_3,unaff_SS,param_1,param_2,local_42,unaff_SS,uVar3);
    }
  }
  else {
    local_14 = (long)*(int *)*(undefined4 *)(param_1 + 8);
    local_10 = (long)*(int *)((int)*(undefined4 *)(param_1 + 8) + 2);
    local_c = (long)*(int *)((int)*(undefined4 *)(param_1 + 8) + 4);
    local_8 = (long)*(int *)((int)*(undefined4 *)(param_1 + 8) + 6);
    local_3 = FUN_1450_0d6c(param_1,param_2,&local_14,unaff_SS);
    pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_1454 +
                     (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1);
    *pbVar1 = *pbVar1 & 0xef;
  }
  *(uint *)(param_1 + 0x1a) = (uint)local_3;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return;
}


