
/* ==== FUN_004c6c60 @ 004c6c60 ==== 
 * signature: short __stdcall FUN_004c6c60(uint * param_1, int * param_2, short * param_3)
 * body: 004c6c60-004c6df5
 */

short FUN_004c6c60(uint *param_1,int *param_2,short *param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *local_288;
  undefined4 *local_284;
  undefined1 local_274;
  undefined4 local_270;
  byte local_168;
  char local_167 [25];
  int local_14e [82];
  undefined1 local_4;
  
  FUN_0042dd60(0xfffd);
  FUN_0042aab0(&local_288);
  local_274 = 1;
  FUN_00427a30(param_2,&local_168);
  if (local_168 == 0xff) {
    uVar6 = 0xffffffff;
    pcVar8 = local_167;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)local_168;
  }
  local_284 = (undefined4 *)FUN_00410fa0(uVar6 + 2,1);
  FUN_00427d00(&local_168,(void *)*local_284);
  FUN_00468430(param_2,(byte *)&local_270,'\0');
  if ((byte)local_270 == 0xff) {
    uVar6 = 0xffffffff;
    pcVar8 = (char *)((int)&local_270 + 1);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = local_270 & 0xff;
  }
  local_288 = (undefined4 *)FUN_00410fa0(uVar6 + 2,1);
  FUN_00427d00((byte *)&local_270,(void *)*local_288);
  uVar5 = FUN_0042aa60((int *)param_1,&local_288);
  sVar4 = (short)uVar5;
  if (sVar4 != 0) goto LAB_004c6ddf;
  sVar3 = FUN_0042d770(param_2,-1);
  local_270 = CONCAT22(local_270._2_2_,sVar3);
  sVar2 = *(short *)(*(int *)*param_1 + 8);
  if (sVar3 < 1) {
    uVar5 = FUN_0042d800((undefined4 *)&local_168);
    sVar4 = (short)uVar5;
    if (sVar4 != 0) goto LAB_004c6ddf;
    piVar9 = local_14e;
    for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *param_2;
      param_2 = param_2 + 1;
      piVar9 = piVar9 + 1;
    }
    *(short *)piVar9 = (short)*param_2;
    local_4 = 1;
    sVar4 = FUN_0042d640((undefined4 *)&local_168,(short *)&local_270);
    if (sVar4 != 0) goto LAB_004c6ddf;
  }
  else {
    FUN_0042d740(sVar3);
  }
  *(short *)(*(int *)*param_1 + 8 + sVar2 * 0x18) = (short)local_270;
  *param_3 = sVar2;
  FUN_0041f120(param_1,sVar2);
  FUN_0042d2d0((int)param_1);
LAB_004c6ddf:
  FUN_0042dda0(0xfffd);
  return sVar4;
}


