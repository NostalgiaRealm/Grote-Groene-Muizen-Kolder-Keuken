
/* ==== FUN_1510_05e4 @ 1510:05e4 ==== 
 * signature: undefined __stdcall16far FUN_1510_05e4(void)
 * body: 1510:05e4-1510:068a;1510:068c-1510:06e3
 */

void __stdcall16far FUN_1510_05e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_14;
  int local_8;
  
  local_14 = (undefined4 *)CONCAT22(DAT_1610_2166,(undefined4 *)0x8858);
  local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8858 + 0xc);
  if (0 < local_8) {
    iVar7 = 0;
    do {
      piVar4 = (int *)*local_14;
      iVar1 = ((int *)piVar4)[1];
      iVar6 = *piVar4 + iVar7;
      if (*(int *)(iVar6 + 0x14) != -1) {
        puVar2 = (undefined4 *)*(int *)(iVar6 + 0x1c);
        iVar1 = *(int *)(iVar6 + 0x1e);
        if ((iVar1 != 0 || puVar2 != (undefined4 *)0x0) &&
           (*(long *)((int)*puVar2 + 0xc) == (long)param_1)) {
          uVar8 = (undefined2)((ulong)*puVar2 >> 0x10);
          iVar6 = (int)*puVar2;
          if (0 < *(long *)(iVar6 + 0x28)) {
            iVar6 = FUN_1590_0276((int)*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 10));
            if (iVar6 == 0) {
              *(undefined4 *)((int)*puVar2 + 0xc) = 0xffffffff;
              goto LAB_1510_06d4;
            }
          }
          FUN_1290_073e(puVar2,iVar1,*(undefined2 *)((int)*puVar2 + 0x10));
          puVar5 = (undefined4 *)*local_14;
          uVar3 = *puVar5;
          iVar6 = (int)uVar3 + iVar7;
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          FUN_1510_1ebe(puVar2,iVar1);
        }
      }
LAB_1510_06d4:
      iVar7 = iVar7 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


