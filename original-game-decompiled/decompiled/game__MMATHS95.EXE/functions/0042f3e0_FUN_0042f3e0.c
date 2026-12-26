
/* ==== FUN_0042f3e0 @ 0042f3e0 ==== 
 * signature: short __stdcall FUN_0042f3e0(int param_1, short * param_2)
 * body: 0042f3e0-0042f546
 */

short FUN_0042f3e0(int param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 local_24;
  char local_20 [4];
  undefined4 local_1c;
  char local_18 [4];
  undefined4 local_14;
  
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0x5a) == 0) {
    *(short **)(param_1 + 0xe) = param_2;
    sVar1 = FUN_00434600(param_2);
    if (sVar1 != 0) goto LAB_0042f530;
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x5a) + 0xe);
  }
  uVar2 = FUN_0042f280(param_1,*(int *)(param_1 + 8),&local_24);
  sVar1 = (short)uVar2;
  if (sVar1 == 0) {
    uVar2 = FUN_0042b870(param_1,local_18);
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      sVar1 = FUN_0042b840(param_1,local_20);
      if (sVar1 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 1;
        FUN_00401390(*(uint **)(param_1 + 0x12));
        FUN_00412590(*(uint **)(param_1 + 0x12),0x2c);
        uVar2 = FUN_00401360(*(uint **)(param_1 + 0x12));
        *(uint *)(param_1 + 0x16) = uVar2;
        puVar3 = (undefined4 *)FUN_00412990(param_1,0);
        *puVar3 = 0x6d6d6170;
        puVar3[1] = local_1c;
        puVar3[2] = local_14;
        puVar3[4] = 0;
        *(undefined2 *)(puVar3 + 3) = 0;
        puVar4 = (uint *)FUN_0042ba40(param_1,0);
        sVar1 = *(short *)(param_1 + 0x66);
        if (sVar1 == 0) {
          FUN_0042b810(param_1,puVar4);
          puVar5 = (uint *)FUN_00410fa0(0x18,1);
          pcVar8 = local_18;
          puVar3 = (undefined4 *)*puVar5;
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar3 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            puVar3 = puVar3 + 1;
          }
          sVar1 = FUN_0042b930(param_1,puVar5);
          if (sVar1 == 0) {
            uVar6 = FUN_0042b990(param_1,*(int *)(*(int *)(param_1 + 0x16) + 8));
            sVar1 = (short)uVar6;
            iVar7 = FUN_00412990(param_1,2);
            *(uint **)(iVar7 + 0x10) = puVar4;
            iVar7 = FUN_00412990(param_1,1);
            *(uint **)(iVar7 + 0x10) = puVar5;
            *(undefined1 *)(param_1 + 0x68) = 0;
            *(undefined1 *)(param_1 + 0x69) = 1;
          }
        }
      }
    }
  }
LAB_0042f530:
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


