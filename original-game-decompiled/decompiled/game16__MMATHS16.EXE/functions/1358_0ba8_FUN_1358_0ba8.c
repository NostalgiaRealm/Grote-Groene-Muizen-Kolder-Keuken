
/* ==== FUN_1358_0ba8 @ 1358:0ba8 ==== 
 * signature: undefined __cdecl16far FUN_1358_0ba8(void)
 * body: 1358:0ba8-1358:0c92;1358:0c94-1358:0cd8
 */

void __cdecl16far FUN_1358_0ba8(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  
  uVar8 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar6 = (int)DAT_1610_2944;
  iVar7 = *(int *)(iVar6 + 0x32);
  iVar1 = *(int *)(iVar6 + 0x30);
  piVar2 = (int *)*(undefined4 *)(iVar6 + 100);
  lVar9 = FUN_1010_0140(piVar2);
  uVar4 = (uint)lVar9;
  uVar5 = (int)((ulong)lVar9 >> 0x10) - (uint)(uVar4 < 10);
  *(undefined2 *)((int)DAT_1610_07f2 + 0xe4) =
       (int)(CONCAT12(((int)uVar5 >> 1 & 1U) != 0,(int)(CONCAT12((uVar5 & 1) != 0,uVar4 - 10) >> 1))
            >> 1);
  if ((uVar4 + 4 & 0x8000) == 0) {
    cVar3 = FUN_10c0_0324(lVar9 + 4,piVar2);
    if (cVar3 != '\0') {
      **(int **)piVar2 = **(int **)piVar2 + 4;
      uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
      *(int *)(*(int *)((int)DAT_1610_07f2 + 0xe4) * 4 + *piVar2 + 0xc) = iVar7;
      *(int *)(*(int *)((int)DAT_1610_07f2 + 0xe4) * 4 + *piVar2 + 10) = iVar1;
      if (*(int *)((int)DAT_1610_07f2 + 0xe4) == 0) {
        *(int *)((int)*(undefined4 *)piVar2 + 8) = iVar7;
        uVar8 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
        iVar7 = (int)*(undefined4 *)piVar2;
        *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(iVar7 + 8);
        *(int *)((int)*(undefined4 *)piVar2 + 6) = iVar1;
        uVar8 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
        iVar7 = (int)*(undefined4 *)piVar2;
        *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(iVar7 + 6);
      }
      else {
        uVar8 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
        iVar6 = (int)*(undefined4 *)piVar2;
        if (iVar7 < *(int *)(iVar6 + 4)) {
          *(int *)(iVar6 + 4) = iVar7;
        }
        else if (*(int *)(iVar6 + 8) < iVar7) {
          *(int *)(iVar6 + 8) = iVar7;
        }
        uVar8 = (undefined2)((ulong)*(undefined4 *)piVar2 >> 0x10);
        iVar7 = (int)*(undefined4 *)piVar2;
        if (iVar1 < *(int *)(iVar7 + 2)) {
          *(int *)(iVar7 + 2) = iVar1;
        }
        else if (*(int *)(iVar7 + 6) < iVar1) {
          *(int *)(iVar7 + 6) = iVar1;
        }
      }
      piVar2 = (int *)((int)DAT_1610_07f2 + 0xe4);
      *piVar2 = *piVar2 + 1;
    }
  }
  return;
}


