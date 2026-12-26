
/* ==== FUN_15b8_123c @ 15b8:123c ==== 
 * signature: undefined __stdcall16far FUN_15b8_123c(void)
 * body: 15b8:123c-15b8:12d6;15b8:12d8-15b8:12e4
 */

undefined4 __stdcall16far FUN_15b8_123c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  long lVar9;
  
  bVar4 = false;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)param_1 + 0x1c);
  iVar2 = *(int *)((int)param_1 + 0x1e);
  puVar5 = (undefined4 *)CONCAT22(iVar2,puVar1);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined2 *)((int)*puVar5 + 0x4c);
      puVar8 = (undefined4 *)(*(code *)*puVar3)();
      puVar3 = (undefined2 *)((int)*puVar5 + 0x10);
      lVar9 = (*(code *)*puVar3)();
      if ((lVar9 == 0) &&
         (puVar3 = (undefined2 *)((int)*puVar5 + 0x18), lVar9 = (*(code *)*puVar3)(), lVar9 == 0)) {
        puVar3 = (undefined2 *)((int)*puVar5 + 0x14);
        (*(code *)*puVar3)();
        bVar4 = true;
      }
      puVar5 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  if (bVar4) {
    uVar7 = 0;
    uVar6 = 0;
  }
  else {
    uVar7 = 0x11;
    uVar6 = 0x8004;
  }
  return CONCAT22(uVar6,uVar7);
}


