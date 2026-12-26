
/* ==== FUN_1058_01bc @ 1058:01bc ==== 
 * signature: undefined __stdcall16far FUN_1058_01bc(void)
 * body: 1058:01bc-1058:022f
 */

undefined2 __stdcall16far FUN_1058_01bc(long *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  long *plVar5;
  long *plVar6;
  undefined2 uVar7;
  
  uVar4 = 0;
  if (DAT_1610_13e8 != 0) {
    FUN_1058_006c((undefined4 *)&DAT_1610_13ec,0x1610,(undefined4 *)&DAT_1610_13e8,0x1610);
    uVar4 = DAT_1610_13ec._2_2_;
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    plVar6 = (long *)param_1;
    plVar5 = (long *)DAT_1610_13ec;
    for (iVar3 = 4; plVar5 = plVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      plVar1 = plVar6;
      plVar6 = plVar6 + 1;
      *plVar1 = *plVar5;
    }
    *(int *)plVar6 = (int)*plVar5;
    lVar2 = *DAT_1610_13ec;
    FUN_1058_002c((undefined4 *)&DAT_1610_13ec,0x1610,(undefined4 *)&DAT_1610_13e8,0x1610);
    if (lVar2 == 0) {
      DAT_1610_13f0 = 0;
    }
    uVar4 = 1;
    DAT_1610_13e8 = lVar2;
  }
  return uVar4;
}


