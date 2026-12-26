
/* ==== FUN_1388_16c6 @ 1388:16c6 ==== 
 * signature: undefined __stdcall16far FUN_1388_16c6(void)
 * body: 1388:16c6-1388:17f6
 */

int __stdcall16far
FUN_1388_16c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long local_1e;
  undefined4 local_1a;
  long local_16;
  undefined1 local_12 [2];
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = param_4;
  local_10 = param_2;
  FUN_1078_0f88((int)param_4,(int)((ulong)param_4 >> 0x10));
  FUN_1078_0f88(local_10);
  iVar2 = FUN_1078_1638();
  local_c = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_1078_1638();
    local_c = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_1388_1ae2(0xffffffff,param_1,param_2);
      *(undefined2 *)((int)local_10 + 0x66) = uVar3;
      FUN_1078_169e(param_3,param_4);
      FUN_1398_01b8(&local_1e,unaff_SS,&local_1a,unaff_SS,*(undefined4 *)((int)local_a + 0xe));
      uVar4 = FUN_1010_0446(local_12,unaff_SS,local_1a);
      uVar1 = uVar4;
      do {
        local_6._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
        local_16 = local_1e;
        iVar2 = FUN_1078_1712(1,&local_16,unaff_SS,(int)uVar4,local_6._2_2_,local_a);
        local_6 = uVar1;
        if (iVar2 != 0) goto LAB_1388_17bb;
        iVar2 = FUN_1388_1b6e(local_16,(int)uVar4,local_6._2_2_,param_2);
        if (iVar2 != 0) goto LAB_1388_17bb;
        uVar1 = local_6;
      } while (0 < local_16);
      iVar2 = FUN_11d8_01d0(param_2);
    }
  }
LAB_1388_17bb:
  FUN_1010_0474(local_12,unaff_SS,local_1a);
  FUN_1398_0216(*(undefined4 *)((int)local_a + 0xe));
  FUN_1078_0fbe(local_a);
  FUN_1078_0fbe(local_10);
  *(int *)((int)local_a + 0x66) = iVar2;
  return iVar2;
}


