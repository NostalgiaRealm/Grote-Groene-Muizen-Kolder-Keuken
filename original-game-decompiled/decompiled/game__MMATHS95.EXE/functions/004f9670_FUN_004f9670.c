
/* ==== FUN_004f9670 @ 004f9670 ==== 
 * signature: int __stdcall FUN_004f9670(int * param_1)
 * body: 004f9670-004f98f5
 */

int FUN_004f9670(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EDI;
  undefined4 *unaff_retaddr;
  uint uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [4];
  int *local_124 [2];
  int *apiStack_11c [2];
  int *apiStack_114 [2];
  char local_10c [268];
  
  FUN_004f8150((int)param_1);
  local_124[0] = (int *)param_1[5];
  if (local_124[0] != (int *)0x0) {
    iVar3 = (**(code **)(*local_124[0] + 0x20))(local_124[0],local_10c);
    piStack_130 = apiStack_114[0];
    while (iVar3 == 0) {
      apiStack_114[0] = piStack_130;
      piStack_134 = (int *)FUN_004f72c0((int)param_1,piStack_130);
      if (piStack_134 != (int *)0x0) {
        iVar3 = (**(code **)(*piStack_134 + 0x20))(piStack_134,apiStack_11c);
        piVar7 = apiStack_11c[0];
        while (apiStack_11c[0] = piVar7, iVar3 == 0) {
          cVar2 = FUN_004f75e0((int)param_1,piVar7);
          if (cVar2 == '\0') {
            FUN_004f7ce0((int)param_1,piVar7);
            (**(code **)(*piStack_134 + 0x18))(piStack_134,piVar7);
          }
          else {
            iVar3 = FUN_004f8230((int)param_1,piStack_130,piVar7,local_10c,0x104);
            uVar4 = FUN_004f74c0((int)param_1,piVar7);
            cVar2 = FUN_004f7550((int)param_1,piVar7);
            if (cVar2 == '\0') {
              if (iVar3 == 0) {
                iVar5 = FUN_004f69f0(unaff_retaddr,local_10c,uVar4,&uStack_138);
                if (iVar5 != 0) {
                  return iVar5;
                }
                iVar5 = 0;
                if (0 < (int)uStack_138) {
                  do {
                    iVar6 = (**(code **)(*param_1 + 0x44))(param_1,piVar7,0,auStack_128);
                    if (iVar6 != 0) {
                      return iVar6;
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)uStack_138);
                }
              }
              FUN_004f75a0((int)param_1,piVar7);
            }
            piVar7 = (int *)FUN_004f7670((int)param_1,piVar7);
            if (piVar7 != (int *)0x0) {
              iVar5 = (**(code **)(*piVar7 + 0x20))(piVar7,local_124);
              piVar1 = local_124[0];
              while (local_124[0] = piVar1, iVar5 == 0) {
                if ((iVar3 == 0) && (iVar5 = FUN_004f7870((int)param_1,piVar1), iVar5 == 0)) {
                  iVar5 = FUN_004fa650(unaff_retaddr);
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  (**(code **)(iRam00000000 + 0x48))(0,piVar1);
                  iVar5 = FUN_004f78c0((int)param_1,piVar1);
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
                }
                piVar8 = (int *)FUN_004f7990((int)param_1,piVar1);
                cVar2 = FUN_004f77e0((int)param_1,piVar1);
                if ((cVar2 == '\0') || (cVar2 = FUN_004f7750((int)param_1,piVar1), cVar2 != '\0')) {
LAB_004f987c:
                  if (piVar8 != (int *)0x0) {
                    (**(code **)(*piVar8 + 0x20))(piVar8,0);
                  }
                }
                else if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 0xc))(piVar8);
                  goto LAB_004f987c;
                }
                FUN_004f7950((int)param_1,piVar1);
                iVar5 = (**(code **)(*piVar7 + 0x24))(piVar7,local_124);
                piVar1 = local_124[0];
              }
            }
          }
          iVar3 = (**(code **)(*piStack_134 + 0x24))(piStack_134,apiStack_11c);
          piVar7 = apiStack_11c[0];
        }
      }
      iVar3 = (**(code **)(*piStack_12c + 0x24))(piStack_12c,apiStack_114);
      piStack_130 = apiStack_114[0];
    }
  }
  return 0;
}


