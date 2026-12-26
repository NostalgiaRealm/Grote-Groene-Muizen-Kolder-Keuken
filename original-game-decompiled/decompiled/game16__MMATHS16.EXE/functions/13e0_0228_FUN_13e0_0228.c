
/* ==== FUN_13e0_0228 @ 13e0:0228 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0228(void)
 * body: 13e0:0228-13e0:029e
 */

void __stdcall16far FUN_13e0_0228(undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_8 [4];
  int local_4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
  puVar1 = (undefined4 *)*(int *)(param_2 * 0x18 + iVar2 + -4);
  iVar2 = *(int *)(param_2 * 0x18 + iVar2 + -2);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    local_4 = iVar2;
    FUN_1010_0446(local_8,unaff_SS,puVar1,iVar2);
    uVar5 = *puVar1;
    uVar4 = FUN_1068_0574(puVar1,iVar2);
    FUN_1120_0d42(uVar4,param_1,uVar5);
    FUN_1010_0474(local_8,unaff_SS,puVar1,iVar2);
    return;
  }
  ((undefined1 *)param_1)[1] = 0;
  *param_1 = 0;
  return;
}


