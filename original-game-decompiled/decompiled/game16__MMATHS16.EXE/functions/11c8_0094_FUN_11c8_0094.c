
/* ==== FUN_11c8_0094 @ 11c8:0094 ==== 
 * signature: undefined __cdecl16far FUN_11c8_0094(void)
 * body: 11c8:0094-11c8:00de
 */

void __cdecl16far FUN_11c8_0094(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = 0;
  uVar4 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  iVar3 = (int)DAT_1610_2a68;
  if (*(int *)(iVar3 + 4) != 0) {
    piVar1 = (int *)(iVar3 + 10);
    iVar3 = *(int *)(iVar3 + 4);
    do {
      if (*piVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      piVar1 = piVar1 + 0x77;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0) {
    FUN_11c8_0042();
    return;
  }
  FUN_1288_0edc();
  return;
}


