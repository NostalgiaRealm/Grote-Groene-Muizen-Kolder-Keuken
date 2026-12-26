
/* ==== FUN_13b8_05ba @ 13b8:05ba ==== 
 * signature: undefined __stdcall16far FUN_13b8_05ba(void)
 * body: 13b8:05ba-13b8:063e;13b8:0640-13b8:0688;13b8:068a-13b8:0764
 */

undefined2 __stdcall16far FUN_13b8_05ba(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 local_6c [46];
  undefined1 local_3e [32];
  undefined1 local_1e [8];
  undefined1 local_16 [6];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  lVar4 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (lVar4 == 0) {
    local_10 = 0xffff;
    local_e = 0;
    local_c = 0;
    FUN_1600_1136(&local_a,unaff_SS,&local_6,unaff_SS);
    if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                  (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1) & 0x80)
        == 0) {
      FUN_1600_115c(0,*(undefined4 *)0x9178);
    }
    else {
      FUN_1010_0592(*(undefined4 *)0x9152);
    }
    FUN_1368_00f0(local_16,unaff_SS);
    FUN_1040_0c64(&local_10,unaff_SS);
    FUN_1140_0b24();
    FUN_10b0_1af8(0x20002);
    piVar1 = (int *)*(undefined4 *)(param_1 + 8);
    FUN_1090_02b0(*piVar1 + 2,((int *)piVar1)[1] + 2);
    uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 8);
    FUN_11f8_05e4(*(int *)(iVar2 + 4) + -2,*(int *)(iVar2 + 6) + -2);
    uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 8);
    FUN_1090_02b0(*(int *)(iVar2 + 4) + -2,*(int *)(iVar2 + 2) + 2);
    piVar1 = (int *)*(undefined4 *)(param_1 + 8);
    FUN_11f8_05e4(*piVar1 + 2,((int *)piVar1)[3] + -2);
    FUN_1158_0590(*(undefined4 *)(param_1 + 8));
    FUN_1140_0b24();
    FUN_1040_0c64(local_16,unaff_SS);
    FUN_1600_115c(local_a,local_6);
  }
  else {
    FUN_13b8_0358(local_1e,unaff_SS,param_1,param_2);
    FUN_13b8_0390(local_3e,unaff_SS,param_1,param_2);
    FUN_13b8_0442(local_6c,unaff_SS,param_1,param_2);
    uVar5 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    uVar5 = FUN_1450_3410(local_3e,unaff_SS,local_1e,unaff_SS,local_6c,unaff_SS,uVar5);
    local_6 = CONCAT22((int)((ulong)uVar5 >> 0x10),(undefined2)local_6);
    FUN_12d0_117c(local_3e,unaff_SS);
    local_6._0_2_ = (int)uVar5;
  }
  return (undefined2)local_6;
}


