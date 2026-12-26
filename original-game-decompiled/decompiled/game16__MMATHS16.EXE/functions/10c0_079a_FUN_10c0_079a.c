
/* ==== FUN_10c0_079a @ 10c0:079a ==== 
 * signature: undefined __stdcall16far FUN_10c0_079a(void)
 * body: 10c0:079a-10c0:07cb
 */

undefined2 __stdcall16far FUN_10c0_079a(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar7 = 0x1610;
  if (param_1 != 0) {
    iVar6 = param_1;
    uVar5 = GLOBALSIZE();
    iVar4 = (int)((ulong)uVar5 >> 0x10);
    puVar1 = (uint *)&DAT_1610_04d8;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - (uint)uVar5;
    piVar2 = (int *)((int)(undefined4 *)&DAT_1610_04d8 + 2);
    *piVar2 = (*piVar2 - iVar4) - (uint)(uVar3 < (uint)uVar5);
    *(int *)&DAT_1610_04f2 = *(int *)&DAT_1610_04f2 - (iVar4 + 1);
    GLOBALFREE((uint *)&UINT_1610_1740,param_1,iVar6,uVar7);
  }
  return 0;
}


