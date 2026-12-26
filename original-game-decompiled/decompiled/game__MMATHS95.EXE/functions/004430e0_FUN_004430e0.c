
/* ==== FUN_004430e0 @ 004430e0 ==== 
 * signature: undefined __stdcall FUN_004430e0(undefined4 param_1, short param_2)
 * body: 004430e0-004431a2
 */

void FUN_004430e0(undefined4 param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  iVar2 = FUN_004011d0(param_1);
  if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x10), piVar1 != (int *)0x0)) {
    if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') &&
       (((*(short *)(DAT_005125d4 + 0x16e8) == (short)param_1 &&
         (*(short *)(DAT_005125d4 + 0x16ea) == param_1._2_2_)) &&
        (*(int **)(DAT_005125d4 + 0x16da) == piVar1)))) {
      sVar3 = *(short *)(DAT_005125d4 + 0x16e6);
      FUN_004334d0(DAT_005125d4,0);
    }
    *(undefined4 *)(*piVar1 + 0x3e) = 0;
    FUN_00423160(*(undefined4 **)(iVar2 + 0x14),piVar1);
    FUN_00443200(param_1,'\x01');
    if (*(char *)(iVar2 + 0x1b) == '\x01') {
      FUN_004d0710(iVar2,param_2);
    }
    if (sVar3 != 0) {
      FUN_004334d0(DAT_005125d4,sVar3);
    }
  }
  FUN_00438540(param_1);
  return;
}


