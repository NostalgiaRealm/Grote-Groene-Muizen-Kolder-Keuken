
/* ==== FUN_004c2c70 @ 004c2c70 ==== 
 * signature: undefined __stdcall FUN_004c2c70(undefined4 * param_1, short param_2, int param_3)
 * body: 004c2c70-004c2dae
 */

void FUN_004c2c70(undefined4 *param_1,short param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  byte local_220;
  char local_21f [263];
  int local_118 [70];
  
  puVar5 = (uint *)0x0;
  iVar3 = *DAT_0051a670 + -0x152 + *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x150) == 0) {
      uVar2 = FUN_004f3ef0(4,0,0);
      *(undefined4 *)(iVar3 + 0x150) = uVar2;
    }
    puVar5 = *(uint **)(iVar3 + 0x150);
  }
  if (puVar5 != (uint *)0x0) {
    piVar6 = (int *)(*DAT_0051a670 + -0x138 +
                    *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166);
    piVar7 = local_118;
    for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    *(short *)piVar7 = (short)*piVar6;
    FUN_004294d0(local_118);
    FUN_00427a30(local_118,&local_220);
    if (local_220 == 0xff) {
      uVar4 = 0xffffffff;
      pcVar8 = local_21f;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)local_220;
    }
    FUN_00431a20(puVar5,3,&local_220,uVar4 + 2);
    FUN_004f3fc0((int *)puVar5);
  }
  DAT_005125be = FUN_004c1110(param_1,0x43696e66,param_3,puVar5,'\0');
  if (puVar5 != (uint *)0x0) {
    FUN_0042f150((int *)puVar5);
    FUN_00431a20(puVar5,3,(void *)0x0,0);
  }
  return;
}


