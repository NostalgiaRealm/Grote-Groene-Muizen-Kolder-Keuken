
/* ==== FUN_004a8c70 @ 004a8c70 ==== 
 * signature: undefined __stdcall FUN_004a8c70(int * param_1, int * param_2)
 * body: 004a8c70-004a8d60
 */

void FUN_004a8c70(int *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  size_t local_4;
  
  cVar1 = FUN_00414b80((int *)*param_1);
  if (cVar1 == '\0') {
    iVar4 = *param_1;
    iVar3 = FUN_004a95e0(param_2,0x584d4544,*(int *)(iVar4 + 4));
    if (iVar3 != -1) {
      if (*(int **)(*param_1 + 0x18) != (int *)0x0) {
        iVar4 = FUN_004b9d00(*(int **)(*param_1 + 0x18),&local_4);
        if (iVar4 != 0) {
          local_4 = 0;
        }
        iVar4 = FUN_004b9d90(*(int **)(*param_1 + 0x18),param_2,iVar3,local_4);
        DAT_005125be = (short)iVar4;
        return;
      }
      if (*(uint **)(iVar4 + 0x2c) == (uint *)0x0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_00410d10(*(uint **)(iVar4 + 0x2c));
      }
      if (local_4 != 0) {
        pcVar5 = (char *)FUN_00401360(*(uint **)(iVar4 + 0x2c));
        uVar6 = FUN_004a9660(param_2,iVar3,local_4);
        sVar2 = (short)uVar6;
        if (sVar2 == 0) {
          uVar6 = FUN_004a9710(param_2,pcVar5,local_4);
          sVar2 = (short)uVar6;
          FUN_004a97d0(param_2);
        }
        FUN_00401390(*(uint **)(iVar4 + 0x2c));
        DAT_005125be = sVar2;
      }
    }
  }
  return;
}


