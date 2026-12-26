
/* ==== FUN_10e8_03df @ 10e8:03df ==== 
 * signature: undefined __cdecl16far FUN_10e8_03df(void)
 * body: 10e8:03df-10e8:04c0
 */

void __cdecl16far FUN_10e8_03df(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0x877c;
  local_8 = (int *)CONCAT22(iVar3,(int *)(iVar6 + -8));
  if ((((*local_8 == 4) && (*(int *)(iVar6 + -6) == 0)) && (*(int *)0x8780 == 4)) &&
     (*(int *)0x8782 == 0)) {
    if ((*(int *)0x8784 == 0) && (*(int *)0x8786 == 0)) {
      FUN_1500_64f4(6);
    }
    else {
      uVar7 = FUN_1008_00d8(*(undefined2 *)(iVar6 + -4),*(undefined2 *)(iVar6 + -2),
                            *(undefined2 *)0x8784,*(undefined2 *)0x8786);
      uVar5 = DAT_1610_21d2;
      *(undefined2 *)0x8784 = (int)uVar7;
      *(undefined2 *)0x8786 = (int)((ulong)uVar7 >> 0x10);
    }
    uVar5 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 - 8;
    *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 8);
  }
  else {
    FUN_10e8_00a8(*(int *)(iVar6 + -8),*(undefined2 *)(iVar6 + -6),*(undefined2 *)(iVar6 + -4),
                  *(undefined2 *)(iVar6 + -2),7);
  }
  return;
}


