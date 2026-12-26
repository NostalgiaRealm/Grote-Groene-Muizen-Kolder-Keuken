
/* ==== FUN_004c5a20 @ 004c5a20 ==== 
 * signature: undefined __stdcall FUN_004c5a20(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, char param_5)
 * body: 004c5a20-004c5bec
 */

void FUN_004c5a20(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,char param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  
  piVar5 = (int *)FUN_004010c0(param_1);
  sVar8 = 1;
  if ((short)param_2[2] < 0) {
    sVar8 = *(short *)(*(int *)param_2[1] + 0x20);
  }
  FUN_004c7a50((undefined4 *)*param_2,sVar8);
  if (param_5 != '\0') {
    FUN_004c64c0(param_2);
  }
  if (param_4 == CONCAT22(DAT_0051a616,DAT_0051a614)) {
    *(short *)(piVar5 + 0xc) = (short)piVar5[0xc] + ((short)param_2[3] - (short)piVar5[8]);
    *(short *)((int)piVar5 + 0x2e) =
         *(short *)((int)piVar5 + 0x2e) +
         (*(short *)((int)param_2 + 10) - *(short *)((int)piVar5 + 0x1e));
  }
  FUN_004c8890(piVar5 + 5);
  FUN_00431e10((int)piVar5);
  piVar5[5] = *param_2;
  piVar5[6] = param_2[1];
  piVar5[7] = param_2[2];
  piVar5[8] = param_2[3];
  *(short *)(piVar5 + 9) = (short)param_2[4];
  pbVar1 = (byte *)((int)piVar5 + 0x33);
  if ((short)param_2[2] < 0) {
    *pbVar1 = *(byte *)(*(int *)param_2[1] + 0x20);
  }
  else {
    *pbVar1 = 1;
  }
  uVar6 = FUN_0042d990();
  FUN_004a3000(DAT_005125f0,param_1,uVar6);
  FUN_004a3000(DAT_005125f0,param_1,param_3);
  bVar2 = *pbVar1;
  if ((1 < bVar2) && (bVar2 < 9)) {
    piVar7 = FUN_00416c10((ushort)bVar2);
    *(int **)(*(int *)piVar5[6] + 0x2a) = piVar7;
  }
  if (param_4 == CONCAT22(DAT_0051a610._2_2_,(undefined2)DAT_0051a610)) {
    FUN_0043ec20((byte *)((int)piVar5 + 0xf),0,'\x01');
    FUN_004ab0d0(param_1);
  }
  else if (param_4 != CONCAT22(DAT_0051a616,DAT_0051a614)) {
    *(int *)((int)piVar5 + 0x2e) = param_4;
  }
  sVar9 = 0;
  FUN_0043ec20((byte *)((int)piVar5 + 0xf),0,'\0');
  sVar8 = 0;
  if ((short)piVar5[9] < 1) {
    sVar8 = 0x20 - (short)piVar5[9];
    *(short *)(piVar5 + 0xc) = (short)piVar5[0xc] + sVar8;
  }
  if (*(short *)((int)piVar5 + 0x22) < 1) {
    sVar9 = 0x20 - *(short *)((int)piVar5 + 0x22);
    *(short *)((int)piVar5 + 0x2e) = *(short *)((int)piVar5 + 0x2e) + sVar9;
  }
  FUN_00402190((short *)((int)piVar5 + 0x1e),sVar8,sVar9);
  if ((short)piVar5[7] < 0) {
    uVar6 = *(undefined4 *)((int)piVar5 + 0x22);
    iVar3 = *(int *)piVar5[6];
    *(undefined4 *)(iVar3 + 6) = *(undefined4 *)((int)piVar5 + 0x1e);
    *(undefined4 *)(iVar3 + 10) = uVar6;
  }
  cVar4 = FUN_00414b80(piVar5);
  if (cVar4 != '\0') {
    FUN_00407db0(param_1,1);
  }
  return;
}


