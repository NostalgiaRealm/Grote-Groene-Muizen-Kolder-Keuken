
/* ==== FUN_0042ef30 @ 0042ef30 ==== 
 * signature: undefined __stdcall FUN_0042ef30(int * param_1, short param_2, char param_3)
 * body: 0042ef30-0042f01d
 */

void FUN_0042ef30(int *param_1,short param_2,char param_3)

{
  byte *pbVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  short sVar8;
  
  puVar3 = (undefined4 *)**(undefined4 **)(*param_1 + 0x26 + param_2 * 0x16);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  piVar4 = *(int **)(*param_1 + 0x1e + param_2 * 0x16);
  iVar5 = *piVar4;
  if (param_3 == '\0') {
    *(undefined4 *)(iVar5 + 0x18) = 0;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x18);
    if (iVar6 != 0) {
      if (*(int *)(iVar5 + 0x1c) != -1) {
        FUN_00496060(iVar6,*(int *)(iVar5 + 0x1c));
      }
      if (*(int *)(*piVar4 + 0x20) != -1) {
        FUN_00496060(iVar6,*(int *)(*piVar4 + 0x20));
      }
    }
  }
  sVar8 = 0;
  sVar2 = *(short *)(*piVar4 + 8);
  if (0 < sVar2) {
    do {
      puVar7 = *(uint **)(*piVar4 + 0x60 + sVar8 * 0xc);
      if ((puVar7 != (uint *)0x0) && ((*(byte *)(*puVar7 + 0x26) & 0x80) == 0)) {
        if (param_3 != '\0') {
          FUN_004de730((int *)puVar7);
        }
        FUN_0040ee90(puVar7);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < sVar2);
  }
  if (*(short *)(*piVar4 + 0x24) < 1) {
    FUN_004347e0(param_1,param_2);
    return;
  }
  pbVar1 = (byte *)(*piVar4 + 0x26);
  *pbVar1 = *pbVar1 | 2;
  return;
}


