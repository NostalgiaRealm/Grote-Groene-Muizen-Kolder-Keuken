
/* ==== FUN_11c0_0ee0 @ 11c0:0ee0 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0ee0(void)
 * body: 11c0:0ee0-11c0:0f04;11c0:0f06-11c0:1006;11c0:1008-11c0:100f
 */

undefined2 __stdcall16far
FUN_11c0_0ee0(undefined2 param_1,char param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
  puVar6 = (undefined4 *)param_5;
  uVar12 = (undefined2)((ulong)param_5 >> 0x10);
  uVar9 = (undefined2)param_4;
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  cVar3 = FUN_10c8_0108(param_1,param_3,uVar9,uVar10,puVar6,uVar12);
  if (cVar3 == '\0') {
    if ((DAT_1610_0cdd == '\0') || (param_2 == '\0')) {
LAB_11c0_0fb9:
      FUN_1170_105c();
      iVar4 = FUN_1488_0000();
      uVar9 = DAT_1610_20c8;
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)0x4af0;
        for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar5 = *(undefined2 *)puVar6;
        DAT_1610_0cdd = 1;
        return 1;
      }
      return 0;
    }
    cVar3 = FUN_1180_0822(param_3._2_2_,uVar9,uVar10);
    if (cVar3 != '\0') {
      FUN_1170_105c();
      FUN_1180_03c6(0x4af0,0x1608);
      uVar13 = 0x1608;
      uVar11 = 0x4af0;
      uVar8 = FUN_1180_10ce(puVar6,uVar12);
      FUN_1180_046a(uVar8,uVar11,uVar13);
    }
    puVar5 = (undefined4 *)0x4af0;
    puVar7 = puVar6;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
    cVar3 = FUN_14a8_1432(param_3._2_2_,uVar9,uVar10);
    if (cVar3 != '\0') {
      FUN_1180_03c6(puVar6,uVar12);
      FUN_1180_06c6(uVar9,uVar10,puVar6,uVar12);
    }
    iVar4 = FUN_1188_09b2(puVar6,uVar12,(undefined2)param_3);
    if (iVar4 == 0) {
      iVar4 = FUN_11d8_0976(puVar6,uVar12,(undefined2)param_3);
      if (iVar4 == 0) goto LAB_11c0_0fb9;
    }
  }
  return 1;
}


