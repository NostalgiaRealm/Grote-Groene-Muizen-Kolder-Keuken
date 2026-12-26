
/* ==== FUN_004b1310 @ 004b1310 ==== 
 * signature: int __stdcall FUN_004b1310(int * param_1, undefined4 param_2)
 * body: 004b1310-004b13ef
 */

int FUN_004b1310(int *param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 0x36);
  if (iVar3 != 0) {
    switch(param_2) {
    case 0:
      uVar2 = FUN_004f4de8();
      iVar3 = FUN_004b1d10(iVar3,uVar2);
      return iVar3;
    case 1:
      goto switchD_004b1333_caseD_1;
    case 2:
      iVar3 = FUN_004b1d60(param_1,iVar3);
      return iVar3;
    case 3:
      iVar3 = FUN_004b1e10(param_1,iVar3);
      return iVar3;
    case 4:
      sVar1 = FUN_004b2560(param_1);
      return (int)sVar1;
    case 5:
      uVar2 = FUN_004f4c14();
      iVar3 = FUN_004b1d10(iVar3,uVar2);
      return iVar3;
    case 6:
      return iVar3;
    default:
      return 0;
    case 8:
      iVar3 = FUN_004f4e50();
      return iVar3;
    }
  }
  return 0;
switchD_004b1333_caseD_1:
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_004f5074();
    return 0;
  }
  return 0;
}


