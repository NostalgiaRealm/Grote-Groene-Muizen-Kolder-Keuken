
/* ==== FUN_004a8b70 @ 004a8b70 ==== 
 * signature: undefined __stdcall FUN_004a8b70(int * param_1, int * param_2)
 * body: 004a8b70-004a8c6d
 */

void FUN_004a8b70(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  
  piVar1 = (int *)*param_1;
  DAT_005125be = 0;
  if (((param_2 != (int *)0x0) && (cVar2 = FUN_00414b80(piVar1), cVar2 == '\0')) &&
     (iVar4 = FUN_00414050(param_2,0x584d4544,piVar1[1]), iVar4 != -1)) {
    if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
      if (piVar1[0xb] != 0) {
        FUN_00410cf0(piVar1 + 0xb);
      }
      uVar5 = FUN_00414170(param_2,iVar4);
      sVar3 = DAT_005125be;
      if (uVar5 != 0) {
        puVar6 = (uint *)FUN_00410fa0(uVar5,1);
        piVar1[0xb] = (int)puVar6;
        sVar3 = DAT_005125be;
        if (puVar6 != (uint *)0x0) {
          pcVar7 = (char *)FUN_00401360(puVar6);
          uVar8 = FUN_004140c0(param_2,iVar4);
          sVar3 = (short)uVar8;
          if (sVar3 == 0) {
            uVar5 = FUN_00413310(param_2,pcVar7,uVar5);
            sVar3 = (short)uVar5;
            FUN_00414140(param_2);
          }
          FUN_00401390((uint *)piVar1[0xb]);
          if (sVar3 != 0) {
            FUN_00410cf0(piVar1 + 0xb);
          }
        }
      }
    }
    else {
      iVar4 = FUN_004b9d20(*(int **)(*param_1 + 0x18),param_2,iVar4,0);
      sVar3 = (short)iVar4;
    }
    DAT_005125be = sVar3;
    if (DAT_005125be == 0) {
      *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
    }
  }
  return;
}


