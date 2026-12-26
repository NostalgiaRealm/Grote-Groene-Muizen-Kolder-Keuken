
/* ==== FUN_1328_03aa @ 1328:03aa ==== 
 * signature: undefined __stdcall16far FUN_1328_03aa(void)
 * body: 1328:03aa-1328:043c;1328:043e-1328:0458;1328:045a-1328:04dc;1328:04de-1328:0503
 */

int __stdcall16far FUN_1328_03aa(undefined4 *param_1,int param_2,undefined2 param_3,int *param_4)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  *(undefined2 *)((int)*(undefined4 *)param_4 + 0x36) = param_3;
  *(undefined2 *)((int)*(undefined4 *)param_4 + 0x34) = *(undefined2 *)((int)DAT_1610_07f2 + 8);
  local_c = *(undefined4 *)(*param_4 + 6);
  local_8 = *(undefined4 *)(*param_4 + 10);
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    unaff_CS = (uint *)0x1360;
    FUN_1360_046a(&local_c,unaff_SS);
  }
  *param_1 = local_c;
  ((undefined4 *)param_1)[1] = local_8;
  if ((DAT_1610_07f6 == DAT_1610_05b0) || (DAT_1610_07f6 == DAT_1610_05b2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (param_2 == 0) {
    iVar3 = *(int *)((int)DAT_1610_07f2 + 8);
  }
  else {
    iVar3 = DAT_1610_05b0;
    if (!bVar2) {
      iVar3 = GETDC(unaff_CS,DAT_1610_006e);
      unaff_CS = (uint *)&UINT_1610_1740;
    }
  }
  if (DAT_1610_055c == 0) {
    uVar7 = CONCAT22(local_8._2_2_ - local_c._2_2_,(int)local_8 - (int)local_c);
  }
  else {
    uVar7 = 0x100010;
  }
  puVar6 = (uint *)&UINT_1610_1740;
  local_4 = iVar3;
  iVar4 = CREATECOMPATIBLEBITMAP(unaff_CS,uVar7);
  if (iVar4 != 0) {
    *(undefined2 *)((int)DAT_1610_07f2 + 8) = param_3;
    DAT_1610_07f6 = *(int *)((int)DAT_1610_07f2 + 8);
    *(int *)((int)*(undefined4 *)param_4 + 0x38) = iVar4;
    puVar6 = (uint *)0x1060;
    uVar5 = FUN_1060_0db4(iVar4,DAT_1610_07f6);
    *(undefined2 *)((int)*(undefined4 *)param_4 + 0x3a) = uVar5;
    pbVar1 = (byte *)((int)*(undefined4 *)param_4 + 0x32);
    *pbVar1 = *pbVar1 | 0x40;
    if (*(int *)((int)*(undefined4 *)param_4 + 0x3a) == 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEOBJECT(0x1060,iVar4,iVar3);
      iVar4 = 0;
    }
    else if (param_2 == 0) {
      puVar6 = (uint *)0x1270;
      FUN_1270_02c8(0,DAT_1610_07f6,*(undefined2 *)((int)*(undefined4 *)param_4 + 0x34));
    }
  }
  if ((param_2 != 0) && (!bVar2)) {
    RELEASEDC(puVar6,local_4);
  }
  return iVar4;
}


