
/* ==== FUN_00506d93 @ 00506d93 ==== 
 * signature: undefined4 * __cdecl FUN_00506d93(int * param_1)
 * body: 00506d93-00506e02
 */

undefined4 * __cdecl FUN_00506d93(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar5 = 0;
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar6;
    }
    puVar3 = (undefined4 *)FUN_00503a72(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_005001b5(9);
    }
    iVar5 = *param_1;
    puVar7 = puVar3;
    while (iVar5 != 0) {
      puVar2 = (uint *)*param_1;
      param_1 = param_1 + 1;
      uVar4 = FUN_00504640(puVar2);
      *puVar7 = uVar4;
      puVar7 = puVar7 + 1;
      iVar5 = *param_1;
    }
    *puVar7 = 0;
  }
  return puVar3;
}


