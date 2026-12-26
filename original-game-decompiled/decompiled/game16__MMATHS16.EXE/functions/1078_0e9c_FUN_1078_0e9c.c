
/* ==== FUN_1078_0e9c @ 1078:0e9c ==== 
 * signature: undefined __stdcall16far FUN_1078_0e9c(void)
 * body: 1078:0e9c-1078:0f14
 */

int __stdcall16far FUN_1078_0e9c(ulong param_1,undefined2 param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_4;
  
  uVar11 = 0x1610;
  local_4 = 0;
  uVar8 = (undefined2)param_1;
  uVar9 = (undefined2)(param_1 >> 0x10);
  if ((*(char *)&DAT_1610_04f4 != '\0') && (*(ulong *)0x4dc <= param_1)) {
    unaff_CS = (uint *)0x10b0;
    cVar4 = FUN_10b0_0304(uVar8,uVar9);
    if (cVar4 == '\0') {
      return 0;
    }
  }
  do {
    uVar10 = param_2;
    iVar5 = GLOBALALLOC(unaff_CS,uVar8,uVar9);
    unaff_CS = (uint *)&UINT_1610_1740;
    if (iVar5 != 0) break;
    unaff_CS = (uint *)0x1318;
    iVar6 = FUN_1318_0100(&local_4,unaff_SS,uVar8,uVar9);
  } while (iVar6 != 0);
  if (iVar5 != 0) {
    uVar7 = GLOBALSIZE(unaff_CS,iVar5,uVar10,uVar11);
    iVar6 = (int)((ulong)uVar7 >> 0x10);
    puVar1 = (uint *)&DAT_1610_04d8;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + (uint)uVar7;
    piVar2 = (int *)((int)(undefined4 *)&DAT_1610_04d8 + 2);
    *piVar2 = *piVar2 + iVar6 + (uint)CARRY2(uVar3,(uint)uVar7);
    *(int *)&DAT_1610_04f2 = *(int *)&DAT_1610_04f2 + iVar6 + 1;
  }
  return iVar5;
}


