
/* ==== FUN_004a73d0 @ 004a73d0 ==== 
 * signature: int __stdcall FUN_004a73d0(int param_1, undefined4 param_2, int param_3)
 * body: 004a73d0-004a758d
 */

int FUN_004a73d0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  short local_a;
  short asStack_8 [2];
  undefined4 local_4;
  
  bVar2 = FUN_00407fb0(param_2,&local_a);
  if (!bVar2) {
    return 0;
  }
  piVar1 = *(int **)(param_3 + 0x10);
  if (piVar1 != (int *)0x0) {
    switch(*(undefined4 *)(param_1 + 8)) {
    case 0x265:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0xc);
        iVar4 = FUN_004a7200(asStack_8[0] + -1,piVar1);
        FUN_0043bd60(iVar4,puVar6);
      }
      break;
    case 0x266:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0xc);
        uVar5 = FUN_004a7240(asStack_8[0] + -1,piVar1);
        FUN_0043bd60((int)(short)uVar5,puVar6);
      }
      break;
    case 0x267:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0xc);
        sVar3 = FUN_004a7290(asStack_8[0],piVar1);
        FUN_0043bd60(sVar3 + 1,puVar6);
      }
      break;
    case 0x268:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0xc);
        uVar5 = FUN_004a72d0(asStack_8[0] + -1,piVar1);
        FUN_004a71d0(uVar5,puVar6);
      }
      break;
    case 0x269:
      iVar7 = FUN_004a7160(param_1,2,(undefined2 *)&local_4);
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)(param_1 + 0xc);
        sVar3 = FUN_004a7310(local_4,piVar1);
        FUN_0043bd60(sVar3 + 1,puVar6);
      }
      break;
    default:
      iVar7 = -0x7ffbf821;
      break;
    case 0x26c:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        FUN_004a7350(param_2,param_3,asStack_8[0]);
      }
      break;
    case 0x26d:
      iVar7 = FUN_004d2680(param_1,2,(int *)asStack_8);
      if (iVar7 == 0) {
        FUN_004a7390(param_2,param_3,asStack_8[0]);
      }
    }
    FUN_00407db0(param_2,local_a);
    return iVar7;
  }
  return 0;
}


