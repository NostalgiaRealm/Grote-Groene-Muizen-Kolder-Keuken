
/* ==== FUN_13d0_050a @ 13d0:050a ==== 
 * signature: undefined __stdcall16far FUN_13d0_050a(void)
 * body: 13d0:050a-13d0:0530;13d0:057a-13d0:05a0;13d0:05a2-13d0:05fa;13d0:05fc-13d0:0656;13d0:0658-13d0:0666;13d0:0668-13d0:0676;13d0:0678-13d0:0686;13d0:0688-13d0:0694;13d0:0696-13d0:06c8;13d0:06ca-13d0:0728
 */

int * __stdcall16far FUN_13d0_050a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  switch(((int *)param_1)[4]) {
  case 0:
    piVar5 = (int *)FUN_13d0_0b06((int *)param_1,param_1._2_2_);
    break;
  case 1:
    ((int *)param_1 + 0xd)[0] = 0xc;
    ((int *)param_1 + 0xd)[1] = 0;
    piVar5 = (int *)param_1;
    break;
  case 2:
    piVar5 = (int *)FUN_13d0_0b5e((int *)param_1,param_1._2_2_);
    break;
  case 5:
    cVar4 = FUN_1088_0744(*(undefined4 *)param_1);
    if (cVar4 != '\0') {
      piVar5 = (int *)FUN_13d0_0952(param_1);
      return piVar5;
    }
  default:
    goto LAB_13d0_057e;
  case 6:
    piVar5 = (int *)FUN_1088_0744(*(undefined4 *)param_1);
    if ((char)piVar5 != '\0') {
      if ((*(byte *)(iVar1 + 0xc) & 4) != 0) {
        FUN_13d0_0bb6(param_1);
      }
      piVar5 = (int *)FUN_13d8_0d52(param_1);
    }
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    piVar5 = (int *)FUN_1040_0b0e((int *)param_1,param_1._2_2_);
    break;
  case 10:
  case 0xb:
    piVar5 = (int *)FUN_13d0_072a((int *)param_1,param_1._2_2_);
    break;
  case 0xd:
    uVar6 = FUN_13d0_0bee(*(undefined4 *)param_1);
    ((int *)param_1)[0xd] = (int)uVar6;
    ((int *)param_1)[0xe] = (int)((ulong)uVar6 >> 0x10);
LAB_13d0_057e:
    piVar5 = (int *)FUN_1050_248e(param_1);
    return piVar5;
  case 0xe:
    FUN_13d0_0c66(*(undefined4 *)param_1);
    piVar5 = (int *)FUN_13e0_0cd2(param_1);
    break;
  case 0xf:
    piVar5 = (int *)FUN_13d0_0858((int *)param_1,param_1._2_2_);
    return piVar5;
  case 0x10:
    piVar5 = (int *)FUN_13d0_07b2((int *)param_1,param_1._2_2_);
    return piVar5;
  case 0x11:
    piVar5 = (int *)FUN_13d0_07e6((int *)param_1,param_1._2_2_);
    return piVar5;
  case 0x15:
    piVar5 = (int *)FUN_13d0_0890((int *)param_1,param_1._2_2_);
    return piVar5;
  case 0x16:
    piVar7 = (int *)FUN_13e8_0634(iVar1 + 0x18,iVar2);
    goto LAB_13d0_0718;
  case 0x17:
    piVar5 = (int *)((int *)param_1)[0xb];
    iVar1 = ((int *)param_1)[0xc];
    iVar2 = *param_1;
    iVar3 = ((int *)param_1)[1];
    *(undefined4 *)piVar5 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(piVar5 + 2) = *(undefined4 *)(iVar2 + 0x1c);
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return piVar5;
  case 0x22:
    piVar5 = (int *)FUN_10b8_0000((int *)param_1,param_1._2_2_);
    if (*(long *)((int *)param_1 + 0xd) != -0x7ffbf82b) {
      return piVar5;
    }
    piVar7 = (int *)FUN_13d0_00b0(*(undefined4 *)((int *)param_1 + 5),
                                  *(undefined4 *)((int *)param_1 + 2));
    goto LAB_13d0_0718;
  case 0x23:
    piVar5 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    if (*(long *)((int *)param_1 + 0xd) != -0x7ffbf821) {
      return piVar5;
    }
    piVar7 = (int *)FUN_13d0_0430(*(undefined4 *)((int *)param_1 + 5),
                                  *(undefined4 *)((int *)param_1 + 2));
LAB_13d0_0718:
    ((int *)param_1)[0xd] = (int)(int *)piVar7;
    ((int *)param_1)[0xe] = (int)((ulong)piVar7 >> 0x10);
    piVar5 = (int *)piVar7;
  }
  return piVar5;
}


