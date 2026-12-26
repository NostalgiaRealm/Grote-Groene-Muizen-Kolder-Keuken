
/* ==== FUN_004e2a80 @ 004e2a80 ==== 
 * signature: undefined4 __stdcall FUN_004e2a80(uint * param_1, short param_2)
 * body: 004e2a80-004e2d2b
 */

uint FUN_004e2a80(uint *param_1,short param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar9 = (int *)0x0;
  uVar4 = (uint)param_2;
  uVar7 = *param_1;
  if ((int)uVar4 < 0x179) {
    if (uVar4 == 0x178) {
      uVar8 = FUN_00435150(2,8,&local_10);
      if ((char)uVar8 != '\0') {
        local_20 = 4;
        piVar9 = &local_20;
        FUN_004e2e50((int *)param_1,'\0',(short)local_10,piVar9);
      }
      goto switchD_004e2ac5_caseD_1df;
    }
    uVar5 = uVar4;
    if (((int)uVar4 < 0x37) || (0x38 < (int)uVar4)) goto switchD_004e2ac5_caseD_180;
    local_1c = 0;
LAB_004e2d16:
    local_20 = 4;
    piVar9 = &local_20;
  }
  else {
    uVar5 = uVar4 - 0x17f;
    switch(uVar4) {
    case 0x17f:
      if (DAT_0051087c != 3) {
        uVar8 = FUN_004ddfe0(0x17);
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      uVar8 = FUN_00435150(2,8,&local_10);
      if ((char)uVar8 != '\0') {
        iVar6 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
        local_20 = *(int *)(iVar6 + 0x10);
        local_1c = *(int *)(iVar6 + 0x14);
        FUN_004e2e50((int *)param_1,'\x01',(short)local_10,&local_20);
      }
      break;
    default:
switchD_004e2ac5_caseD_180:
      return uVar5 & 0xffffff00;
    case 0x1dd:
      if (*(char *)(uVar7 + 0x40) != '\0') {
        uVar7 = FUN_00401360(param_1);
        piVar1 = (int *)(uVar7 + 0x30);
        FUN_004cc630((char *)(uVar7 + 8),piVar1);
        if ((*(byte *)(uVar7 + 9) & 0x40) == 0) {
          FUN_004cc490((undefined4 *)(uVar7 + 0x20));
        }
        FUN_004cc490(piVar1);
        *(int *)(uVar7 + 0x20) = *piVar1;
        *(undefined4 *)(uVar7 + 0x24) = *(undefined4 *)(uVar7 + 0x34);
        *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar7 + 0x38);
        *(undefined4 *)(uVar7 + 0x2c) = *(undefined4 *)(uVar7 + 0x3c);
        *(undefined1 *)(uVar7 + 0x40) = 0;
        FUN_00401390(param_1);
      }
      break;
    case 0x1de:
      if (1 < DAT_0051087c) {
        local_10 = *(int *)(uVar7 + 0x30);
        local_c = *(undefined4 *)(uVar7 + 0x34);
        local_8 = *(undefined4 *)(uVar7 + 0x38);
        local_4 = *(undefined4 *)(uVar7 + 0x3c);
        cVar3 = FUN_004cc6c0(&local_10,
                             *(undefined4 **)
                              (*DAT_0051086c + DAT_0051087c * -8 + 0xc + DAT_00510874),&local_10);
        if (cVar3 != '\0') {
          uVar7 = FUN_00401360(param_1);
          FUN_004cc670((char *)(uVar7 + 8),(undefined4 *)(uVar7 + 0x30));
          FUN_00401390(param_1);
        }
      }
      break;
    case 0x1df:
    case 0x1e0:
      break;
    case 0x1e2:
      if (DAT_0051087c < 3) break;
      local_10 = *(int *)(uVar7 + 0x30);
      local_c = *(undefined4 *)(uVar7 + 0x34);
      local_8 = *(undefined4 *)(uVar7 + 0x38);
      local_4 = *(undefined4 *)(uVar7 + 0x3c);
      local_14 = (int)*(short *)(*DAT_0051086c + DAT_0051087c * -8 + 0xc + DAT_00510874);
      local_18 = (int)*(short *)(*DAT_0051086c + DAT_0051087c * -8 + 0x14 + DAT_00510874);
      cVar2 = FUN_004cc970(&local_18,&local_10);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        FUN_00401360(param_1);
        cVar3 = FUN_004cc6b0();
        FUN_00401390(param_1);
      }
      local_1c = (int)cVar3;
      goto LAB_004e2d16;
    }
  }
switchD_004e2ac5_caseD_1df:
  uVar8 = FUN_004106f0(piVar9);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}


