
/* ==== FUN_004a3180 @ 004a3180 ==== 
 * signature: undefined __stdcall FUN_004a3180(int * param_1, int * param_2, uint * param_3, char param_4, int param_5)
 * body: 004a3180-004a32d6
 */

void FUN_004a3180(int *param_1,int *param_2,uint *param_3,char param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  byte local_1e;
  size_t local_18 [6];
  
  FUN_00421df0(*param_1,10,local_18,0);
  iVar1 = *param_1;
  if (param_3 == (uint *)0x0) {
    bVar5 = true;
    sVar2 = local_18[0];
  }
  else {
    if (param_5 == 2) {
      sVar2 = FUN_00410d10(param_3);
    }
    else {
      sVar2 = FUN_00402540((int)param_3);
    }
    bVar5 = sVar2 == 0;
  }
  if (bVar5) {
    DAT_005125be = FUN_004a9620(param_2,local_18[0],*(int *)(iVar1 + 4));
    return;
  }
  iVar3 = FUN_004a95e0(param_2,local_18[0],*(int *)(iVar1 + 4));
  if (iVar3 == -1) {
    DAT_005125be = 0x10;
    return;
  }
  if (param_5 == 2) {
    FUN_00401360(param_3);
  }
  else {
    local_1e = FUN_00408120((int)param_3);
  }
  uVar4 = FUN_004a9660(param_2,iVar3,sVar2);
  DAT_005125be = (short)uVar4;
  if (DAT_005125be == 0) {
    FUN_0041f480(0,local_18[0],*(undefined4 *)(iVar1 + 4),sVar2,(ushort *)*param_3);
    uVar4 = FUN_004a9710(param_2,(char *)*param_3,sVar2);
    DAT_005125be = (short)uVar4;
    FUN_004a97d0(param_2);
    FUN_0041f480(1,local_18[0],*(undefined4 *)(iVar1 + 4),sVar2,(ushort *)*param_3);
  }
  if (param_5 == 2) {
    FUN_00401390(param_3);
  }
  else {
    FUN_00408150((int)param_3,local_1e);
  }
  if (param_4 != '\0') {
    if (param_5 == 2) {
      FUN_0040eb00(param_3);
      return;
    }
    FUN_00414330(param_3);
  }
  return;
}


