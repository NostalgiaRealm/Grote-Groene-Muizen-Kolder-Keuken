
/* ==== FUN_004e2270 @ 004e2270 ==== 
 * signature: undefined __stdcall FUN_004e2270(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4)
 * body: 004e2270-004e23f7
 */

void FUN_004e2270(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  ushort *puVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  int local_10;
  int local_c;
  uint *local_8;
  
  if (param_1 < 1) {
    FUN_004ddfe0(0x19);
    return;
  }
  sVar2 = *(short *)((int)param_2 + 6);
  local_10 = (int)sVar2;
  iVar4 = param_2[2];
  local_c = iVar4;
  FUN_00443950(&local_10);
  iVar6 = local_c;
  *(short *)((int)param_2 + 6) = (short)local_10;
  param_2[2] = local_c;
  piVar5 = *(int **)(*param_4 + 8);
  *(undefined1 *)(*piVar5 + 0x26) = 1;
  if ((((short)local_10 == 8) && (0x2a < local_c)) && (*(uint **)(*piVar5 + 0x12) != (uint *)0x0)) {
    puVar8 = FUN_0040ff10(*(uint **)(*piVar5 + 0x12),(ushort)local_c,'\0',(ushort *)0x0);
    if (puVar8 == (ushort *)0x0) {
      FUN_004e20d0(param_1,param_2,iVar6,param_4,piVar5);
      goto LAB_004e23df;
    }
    uVar3 = *(ushort *)(**(int **)(*piVar5 + 0x16) + 0x18 + (short)puVar8[2] * 0x16);
    puVar1 = (undefined4 *)(**(int **)(*piVar5 + 0x16) + 0x14 + (short)puVar8[2] * 0x16);
    local_8 = (uint *)*puVar1;
    if (((byte)uVar3 & 0xf0) != 0x40) {
      uVar10 = (short)param_1 - 1;
      if ((uVar3 & 0xf) != uVar10) {
        sVar11 = 0x19;
        goto LAB_004e23da;
      }
      sVar11 = 0;
      if (0 < (short)uVar10) {
        do {
          sVar9 = (short)*(char *)(sVar11 + 6 + (int)puVar1);
          sVar7 = *(short *)((int)param_2 + sVar11 * 6 + 0xc);
          if (sVar7 == 8) {
            sVar7 = 4;
          }
          if ((sVar9 != 0) && (sVar7 != sVar9)) {
            FUN_004e2200(sVar9);
            goto LAB_004e23df;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < (short)uVar10);
      }
    }
    FUN_004ef980(param_1 + -1,(undefined2 *)((int)param_2 + 6),uVar3,local_8,param_4);
    *param_2 = *(undefined4 *)((int)param_2 + 6);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
  }
  else {
    sVar11 = 0x13;
LAB_004e23da:
    FUN_004ddfe0(sVar11);
  }
LAB_004e23df:
  *(short *)((int)param_2 + 6) = sVar2;
  param_2[2] = iVar4;
  return;
}


