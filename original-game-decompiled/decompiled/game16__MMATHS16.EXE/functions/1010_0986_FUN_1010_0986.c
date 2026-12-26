
/* ==== FUN_1010_0986 @ 1010:0986 ==== 
 * signature: undefined __stdcall16far FUN_1010_0986(void)
 * body: 1010:0986-1010:0a12;1010:0a14-1010:0a9e;1010:0aa0-1010:0ab9
 */

void __stdcall16far
FUN_1010_0986(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  puVar4 = (undefined4 *)param_4;
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  FUN_1010_08e4(puVar4,uVar7);
  puVar5 = (undefined4 *)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1010_08e4(puVar5,uVar8);
  iVar1 = *(int *)((int)*param_4 + 10);
  iVar2 = *(int *)((int)*param_3 + 10);
  iVar3 = *(int *)((int)*param_2 + 10);
  puVar6 = (undefined4 *)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (((param_1 == 1) && (DAT_1610_080c == iVar1)) && (iVar2 == DAT_1610_080c)) {
    FUN_1010_0b22(CONCAT22((int)((ulong)*param_2 >> 0x10),(int)*param_2 + 2),(int)*param_3 + 2,
                  (int)((ulong)*param_3 >> 0x10),(int)*param_4 + 2,(int)((ulong)*param_4 >> 0x10));
    if (iVar3 != DAT_1610_080c) {
      FUN_1010_0692(puVar6,uVar9);
      return;
    }
  }
  else {
    if ((DAT_1610_080e != iVar1) && (iVar2 != DAT_1610_080e)) {
      if (DAT_1610_080e == iVar3) {
        iVar3 = FUN_1010_0692(puVar6,uVar9);
      }
      if (DAT_1610_080c == iVar1) {
        FUN_10f0_0236(puVar4,uVar7);
      }
      if (iVar2 == DAT_1610_080c) {
        FUN_10f0_0236(puVar5,uVar8);
      }
      if (DAT_1610_080c == iVar3) {
        FUN_10f0_0236(puVar6,uVar9);
      }
      COMBINERGN();
      FUN_1010_0770();
      FUN_10f8_0bc0(puVar6,uVar9);
      return;
    }
    FUN_1350_0b54(param_1,param_2,puVar5,uVar8,puVar4,uVar7);
  }
  return;
}


