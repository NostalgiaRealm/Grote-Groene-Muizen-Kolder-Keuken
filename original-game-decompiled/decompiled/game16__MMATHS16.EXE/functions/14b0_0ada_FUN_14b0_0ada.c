
/* ==== FUN_14b0_0ada @ 14b0:0ada ==== 
 * signature: undefined __stdcall16far FUN_14b0_0ada(void)
 * body: 14b0:0ada-14b0:0b45
 */

void __stdcall16far FUN_14b0_0ada(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (*(long *)((int)DAT_1610_29f0 + 0x30) != 0) {
    iVar4 = 0x10;
    do {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
      uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar3 = (int)uVar1;
      local_8 = *(undefined4 *)(iVar3 + iVar4 + -0xc);
      iVar3 = *(int *)(iVar3 + iVar4 + -10);
      if ((iVar3 != 0) && (iVar3 != -1)) {
        puVar2 = (undefined4 *)FUN_14c0_090c(local_c,(int)local_8,iVar3,param_1,param_2);
        uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
        *(undefined4 *)((int)uVar1 + iVar4 + -0xc) = *puVar2;
      }
      iVar4 = iVar4 + 0x10;
    } while (iVar4 < 0x81);
  }
  return;
}


