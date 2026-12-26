
/* ==== FUN_00492970 @ 00492970 ==== 
 * signature: undefined __stdcall FUN_00492970(int * param_1)
 * body: 00492970-00492a4c
 */

void FUN_00492970(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  short sVar7;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x3e) != 0)) &&
     (*DAT_0051456c != 0)) {
    FUN_00491580();
    iVar4 = *param_1;
    sVar1 = *(short *)(iVar4 + 0x20);
    sVar7 = *(short *)(iVar4 + 0x22) - sVar1;
    uVar6 = (uint)sVar7;
    piVar5 = *(int **)(iVar4 + 0x3e);
    puVar2 = (undefined4 *)*DAT_0051456c;
    uVar3 = FUN_0041ee20(puVar2,uVar6);
    if ((char)uVar3 != '\0') {
      *DAT_005145b0 = sVar7;
      FUN_00414aa0((undefined4 *)((int)sVar1 + *piVar5),(undefined4 *)*puVar2,uVar6);
      FUN_00491530(uVar6,0x54455854,*puVar2);
    }
    *DAT_00514370 = 0;
    if ((uint *)*DAT_00514508 != (uint *)0x0) {
      FUN_0040b0f0((uint *)*DAT_00514508);
    }
    iVar4 = FUN_00415cc0(param_1);
    if (iVar4 != 0) {
      *DAT_00514370 = 1;
      piVar5 = FUN_004938d0(param_1);
      *DAT_00514508 = piVar5;
    }
  }
  return;
}


