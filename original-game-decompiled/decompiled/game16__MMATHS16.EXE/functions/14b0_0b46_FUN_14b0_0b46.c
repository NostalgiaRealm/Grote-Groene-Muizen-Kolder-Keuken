
/* ==== FUN_14b0_0b46 @ 14b0:0b46 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0b46(void)
 * body: 14b0:0b46-14b0:0c38
 */

void __stdcall16far FUN_14b0_0b46(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  int local_6;
  int local_4;
  
  if (*(long *)((int)DAT_1610_29f0 + 0x30) != 0) {
    lVar7 = FUN_1068_0574((int *)param_1,param_1._2_2_);
    if (lVar7 == 0x80) {
      FUN_1120_0d42(0x80,0,*(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30),
                    *(undefined4 *)param_1);
    }
    else {
      lVar7 = FUN_1068_0574((int *)param_1,param_1._2_2_);
      if (lVar7 == 0x70) {
        local_4 = 0xe;
        local_6 = 0x10;
        do {
          puVar4 = (undefined4 *)FUN_1010_0000();
          uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
          *(undefined4 *)((int)uVar3 + local_6 + -0xc) = *puVar4;
          iVar1 = *param_1;
          iVar2 = ((int *)param_1)[1];
          uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
          uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar5 = (int)uVar3 + local_6;
          *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar1 + local_4 + -8);
          *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar1 + local_4 + -4);
          local_4 = local_4 + 0xe;
          local_6 = local_6 + 0x10;
        } while (local_6 < 0x81);
      }
    }
    iVar5 = 0x10;
    do {
      uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
      *(undefined4 *)(iVar5 + (int)uVar3 + -0x10) = 0;
      iVar5 = iVar5 + 0x10;
    } while (iVar5 < 0x81);
  }
  return;
}


