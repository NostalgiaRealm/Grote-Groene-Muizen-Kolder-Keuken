
/* ==== FUN_1038_0e8c @ 1038:0e8c ==== 
 * signature: undefined __stdcall16far FUN_1038_0e8c(void)
 * body: 1038:0e8c-1038:0eac;1038:0eae-1038:0f58;1038:0f5a-1038:100f
 */

undefined2 __stdcall16far FUN_1038_0e8c(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined1 extraout_AH;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_8 [5];
  undefined1 local_3;
  
  local_3 = 0;
  uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x60) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_14b0_02ee((int)DAT_1610_29f8,uVar7);
  }
  if ((iVar4 == 0) &&
     (cVar3 = FUN_1038_0d60((int)DAT_1610_29f0 + 0x14,(int)((ulong)DAT_1610_29f0 >> 0x10)),
     cVar3 != '\0')) {
    uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0') {
      FUN_1170_002c((int)DAT_1610_29f0 + 0x14,uVar7);
    }
    else {
      FUN_1030_0180((int)DAT_1610_29f0 + 0x14,uVar7);
      *param_1 = 1;
      uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      iVar4 = (int)DAT_1610_29f8;
      FUN_1018_06ae(iVar4,uVar7,0x70d4,0x1608,*(undefined4 *)(iVar4 + 0x12ec),
                    (int)*(undefined4 *)(iVar4 + 0x12f0),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0x12f0) >> 0x10),0x10);
      FUN_1010_0546(local_8,unaff_SS);
      FUN_1010_0592((int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
      uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      iVar4 = (int)DAT_1610_29f8;
      if (*(char *)(iVar4 + 0x1703) == '\0') {
        cVar3 = FUN_1030_0370(iVar4,uVar7);
        iVar4 = (int)DAT_1610_29f8;
        uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
        if (cVar3 == '\0') {
          FUN_1030_03a6(2,iVar4,uVar7);
          *param_2 = 0;
        }
        else {
          puVar6 = (undefined4 *)(iVar4 + 0xc78);
          puVar5 = (undefined4 *)(iVar4 + 0x648);
          for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
            puVar2 = puVar6;
            puVar6 = puVar6 + 1;
            puVar1 = puVar5;
            puVar5 = puVar5 + 1;
            *puVar2 = *puVar1;
          }
        }
      }
      else {
        puVar6 = (undefined4 *)(iVar4 + 0xc78);
        puVar5 = (undefined4 *)(iVar4 + 0x648);
        for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1218_0b6e((undefined2)DAT_1610_29f8,uVar7);
        *param_2 = 1;
      }
      FUN_1018_0eac();
      FUN_1030_01aa(*(undefined2 *)((int)DAT_1610_29f8 + 0x16f4),(int)DAT_1610_29f0 + 0x14,
                    (int)((ulong)DAT_1610_29f0 >> 0x10));
      cVar3 = FUN_1030_0370((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
      if (cVar3 != '\0') {
        *param_1 = *(undefined1 *)((int)DAT_1610_29f8 + 0x1702);
        *(undefined1 *)((int)DAT_1610_29f8 + 0x1703) = 1;
      }
      FUN_1010_0592((int)local_8._0_4_,SUB42(local_8._0_4_,2));
      *(undefined1 *)((int)DAT_1610_29f8 + 0x16fe) = *param_1;
      local_3 = 1;
    }
  }
  FUN_1030_0768();
  return CONCAT11(extraout_AH,local_3);
}


