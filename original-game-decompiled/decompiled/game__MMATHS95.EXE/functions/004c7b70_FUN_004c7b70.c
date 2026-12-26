
/* ==== FUN_004c7b70 @ 004c7b70 ==== 
 * signature: undefined __stdcall FUN_004c7b70(void)
 * body: 004c7b70-004c7bf0
 */

void FUN_004c7b70(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_8 [2];
  
  iVar1 = DAT_005125d4;
  iVar2 = FUN_00402710((int *)(DAT_005125d4 + 0x12bc));
  piVar3 = FUN_00404a80(iVar2,0);
  uVar4 = FUN_00402550();
  FUN_00402530(DAT_00512d08);
  iVar2 = FUN_004c7ab0(piVar3,0,local_8);
  FUN_00402530(uVar4);
  if ((iVar2 == 0) && (local_8[0] != 0)) {
    DAT_00512d25 = 1;
    *(undefined2 *)(iVar1 + 0x12c4) = 1;
    *(undefined1 *)(iVar1 + 0x12c0) = 0x1c;
    *(undefined1 *)(iVar1 + 0x12c1) = 0x60;
  }
  return;
}


