
/* ==== FUN_13a0_1a54 @ 13a0:1a54 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1a54(void)
 * body: 13a0:1a54-13a0:1ad0;13a0:1ad2-13a0:1adc;13a0:1ade-13a0:1b06;13a0:1b08-13a0:1b20;13a0:1b22-13a0:1b67
 */

long __stdcall16far FUN_13a0_1a54(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined2 local_e [2];
  int local_a;
  int local_8;
  undefined1 *local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar1 = piVar4[2];
  local_8 = piVar4[3];
  local_6 = &stack0x0008;
  iVar2 = *param_1;
  if (piVar4[1] == 0) {
    local_a = iVar1;
    if (iVar2 == 0x55) {
      if (*(long *)(piVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(local_e,unaff_SS,iVar1,local_8);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_08f6();
        return 0;
      }
      cVar3 = FUN_1558_095e(&stack0x0008,unaff_SS);
      lVar6 = (long)(int)cVar3;
    }
    else if (iVar2 == 0x223) {
      if (*(long *)(piVar4 + 4) != 0) {
LAB_13a0_1b2a:
        uVar7 = 0x800407d6;
        goto LAB_13a0_1b30;
      }
      lVar6 = FUN_1558_0e4c(&stack0x0008,unaff_SS);
    }
    else if (iVar2 == 0x224) {
      if (*(long *)(piVar4 + 4) != 0) goto LAB_13a0_1b2a;
      lVar6 = FUN_1558_0ec2(&stack0x0008,unaff_SS);
    }
    else {
      if (iVar2 != 0x225) goto LAB_13a0_1a91;
      if (*(long *)(piVar4 + 4) != 0) goto LAB_13a0_1b2a;
      lVar6 = FUN_1558_0f36(&stack0x0008,unaff_SS);
    }
    lVar6 = FUN_11f8_1000(iVar1,local_8,lVar6);
  }
  else {
LAB_13a0_1a91:
    uVar7 = 0x800407d5;
LAB_13a0_1b30:
    lVar6 = FUN_14f0_0020(*(undefined4 *)param_1,uVar7);
  }
  return lVar6;
}


