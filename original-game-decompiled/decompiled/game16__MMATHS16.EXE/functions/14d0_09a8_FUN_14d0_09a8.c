
/* ==== FUN_14d0_09a8 @ 14d0:09a8 ==== 
 * signature: undefined __stdcall16far FUN_14d0_09a8(void)
 * body: 14d0:09a8-14d0:0ab9
 */

/* WARNING: Removing unreachable block (ram,0x14d009fd) */

void __stdcall16far FUN_14d0_09a8(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 local_e;
  undefined4 local_6;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1548_0732(*(undefined4 *)((int)*param_1 + 4),DAT_1610_29fc);
    *(undefined4 *)((int)*param_1 + 4) = 0;
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x12) = 0;
    *(undefined2 *)(iVar1 + 0x10) = 0;
    lVar3 = FUN_11b8_10ec();
    if ((0 < lVar3) && (lVar3 = FUN_11a8_00a8(), lVar3 != 0)) {
      uVar4 = FUN_14d0_08e6(param_3);
      FUN_1548_001a(*(undefined1 *)((int)DAT_1610_29f0 + 0x47),uVar4,DAT_1610_29fc);
      if ((param_4 == 1) && (*(char *)((int)DAT_1610_29f0 + 0x47) == '\0')) {
        param_4 = 4;
      }
      local_6 = FUN_1548_032c(param_3._2_2_,(uint)param_3 | param_3._2_2_ >> 0xf,param_4,lVar3,uVar4
                              ,DAT_1610_29fc);
      FUN_1058_0a5e(lVar3);
      local_e = FUN_1548_0792(local_6,DAT_1610_29fc);
      *(undefined4 *)((int)*param_1 + 4) = local_6;
      *(undefined4 *)((int)*param_1 + 0x10) = local_e;
    }
  }
  return;
}


