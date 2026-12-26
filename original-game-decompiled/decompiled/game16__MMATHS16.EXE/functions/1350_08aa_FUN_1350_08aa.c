
/* ==== FUN_1350_08aa @ 1350:08aa ==== 
 * signature: undefined __stdcall16far FUN_1350_08aa(void)
 * body: 1350:08aa-1350:0916;1350:0918-1350:0928
 */

void __stdcall16far FUN_1350_08aa(long param_1,undefined4 param_2)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  
  uVar6 = (undefined2)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(int *)&DAT_1610_07e6 != 0) &&
     (iVar3 = FUN_15b0_0220((int)param_1,(int)((ulong)param_1 >> 0x10),uVar6,uVar7), iVar3 != 0)) {
    return;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  plVar4 = (long *)(iVar3 + 0x3e);
  if (*plVar4 == param_1) {
    FUN_1088_002e(uVar6,uVar7,4);
    return;
  }
  lVar2 = *plVar4;
  uVar1 = *(undefined2 *)(iVar3 + 0x40);
  *plVar4 = param_1;
  FUN_1088_002e(uVar6,uVar7,4);
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  *(undefined2 *)(iVar3 + 0x3e) = (int)lVar2;
  *(undefined2 *)(iVar3 + 0x40) = uVar1;
  return;
}


