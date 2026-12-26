
/* ==== FUN_00496390 @ 00496390 ==== 
 * signature: undefined4 __stdcall FUN_00496390(int * param_1, int param_2, char param_3)
 * body: 00496390-004965cd
 */

undefined4 FUN_00496390(int *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int *piVar5;
  undefined2 uVar6;
  undefined2 extraout_var_03;
  int iVar7;
  undefined4 *puVar8;
  size_t local_2c;
  char *local_28;
  int local_24;
  size_t local_20;
  undefined4 *local_1c;
  uint *local_18;
  undefined4 local_14 [3];
  byte local_8;
  undefined2 local_6;
  int local_4;
  
  sVar3 = 0;
  if (param_3 == '\0') {
    FUN_004976f0(*(int *)((int)param_1 + 0xe),&local_18,&local_20);
    local_28 = (char *)FUN_00401360(local_18);
  }
  piVar5 = *(int **)(param_2 + 0x16);
  local_24 = 3;
  piVar5[2] = *(int *)(*(int *)((int)param_1 + 0x16) + 8);
  if (3 < *(int *)(*(int *)((int)param_1 + 0x16) + 8)) {
    do {
      local_1c = (undefined4 *)FUN_00412990((int)param_1,local_24);
      puVar4 = local_1c;
      puVar8 = local_14;
      for (iVar7 = 5; iVar2 = local_4, uVar1 = local_14[0], iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
      }
      if ((*(byte *)(local_1c + 3) & 4) == 0) {
        FUN_00447c40(param_2,local_24);
        if ((local_8 & 0x10) == 0) {
          if ((iVar2 == 0) || ((local_8 & 2) != 0)) {
            if (local_1c[2] == -1) {
              FUN_00495d20(param_2,uVar1);
            }
            else {
              piVar5 = (int *)FUN_00495d20(param_2,uVar1);
              sVar3 = *(short *)(param_2 + 0x66);
              if (sVar3 != 0) goto LAB_004965ad;
              if (param_3 == '\0') {
                piVar5 = (int *)FUN_004969a0(param_2,(int)piVar5,-1);
                sVar3 = (short)piVar5;
                *(short *)(param_2 + 0x66) = sVar3;
                if (sVar3 != 0) goto LAB_004965ad;
                FUN_00412e20((int)param_1,local_24);
                do {
                  local_2c = local_20;
                  sVar3 = FUN_00412e90((int)param_1,local_28,&local_2c,'\x01');
                  piVar5 = (int *)CONCAT22(extraout_var_00,sVar3);
                  if (sVar3 != 0) goto LAB_004965ad;
                  sVar3 = FUN_00496b10(param_2,local_28,local_2c);
                  piVar5 = (int *)CONCAT22(extraout_var_01,sVar3);
                  if (sVar3 != 0) goto LAB_004965ad;
                } while (0 < (int)local_2c);
                sVar3 = FUN_00437060(param_2);
                piVar5 = (int *)CONCAT22(extraout_var_02,sVar3);
                if (sVar3 != 0) goto LAB_004965ad;
                FUN_00413060((int)param_1,8);
              }
            }
          }
          else {
            FUN_00495da0(param_2,iVar2,uVar1);
            sVar3 = FUN_004142f0(param_2);
            piVar5 = (int *)CONCAT22(extraout_var,sVar3);
            if (sVar3 != 0) goto LAB_004965ad;
          }
        }
        else {
          FUN_00495df0(param_2,iVar2,uVar1);
        }
        iVar7 = FUN_00412990(param_2,local_24);
        *(int *)(iVar7 + 0x10) = iVar2;
        *(undefined2 *)(iVar7 + 0xe) = local_6;
        if ((local_8 & 2) != 0) {
          *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) | 2;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_00412990(param_2,local_24);
        FUN_00447c10(puVar4);
      }
      local_24 = local_24 + 1;
      piVar5 = param_1;
    } while (local_24 < *(int *)(*(int *)((int)param_1 + 0x16) + 8));
  }
  if (sVar3 == 0) {
    piVar5 = *(int **)(param_2 + 0x16);
    iVar7 = piVar5[2];
    while (iVar7 = iVar7 + -1, 2 < iVar7) {
      piVar5 = (int *)FUN_00412990(param_2,iVar7);
      if (*piVar5 == 0x66726565) {
        piVar5 = (int *)FUN_00447c40(param_2,iVar7);
      }
    }
  }
LAB_004965ad:
  uVar6 = (undefined2)((uint)piVar5 >> 0x10);
  if (param_3 == '\0') {
    FUN_00497740(*(int *)((int)param_1 + 0xe));
    uVar6 = extraout_var_03;
  }
  return CONCAT22(uVar6,sVar3);
}


