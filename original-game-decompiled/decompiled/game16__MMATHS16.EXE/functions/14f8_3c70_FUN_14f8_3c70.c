
/* ==== FUN_14f8_3c70 @ 14f8:3c70 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3c70(void)
 * body: 14f8:3c70-14f8:3ce0;14f8:3ce2-14f8:3d10;14f8:3d12-14f8:3d6f
 */

int __stdcall16far FUN_14f8_3c70(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  long local_6;
  
  local_6 = FUN_1078_1500(&local_a,unaff_SS,0,param_1,*(undefined4 *)(param_2 + 4));
  if (local_6 < 0) {
    local_6 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 8) + 8);
    cVar2 = FUN_1158_0098(local_6,*(undefined4 *)(param_2 + 8));
    if (cVar2 == '\0') {
      return DAT_1610_143e;
    }
    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 8) + (int)local_6 * 4 + 0x14) = 1;
    iVar3 = FUN_1388_017a(0,param_1,local_6,local_a,*(undefined4 *)(param_2 + 4));
    if (iVar3 == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x2c);
      iVar3 = (*(code *)*puVar1)();
    }
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 8) >> 0x10);
    iVar3 = (int)*(undefined4 *)*(undefined4 *)(param_2 + 8);
    iVar4 = (int)local_6 * 4;
    *(long *)(iVar3 + iVar4 + 0x14) = *(long *)(iVar3 + 0x14 + iVar4) + 1;
    iVar3 = FUN_14f8_39f4();
    if (iVar3 == 0) {
      iVar3 = FUN_14f8_3a6c(local_6,param_2,param_3);
    }
  }
  return iVar3;
}


