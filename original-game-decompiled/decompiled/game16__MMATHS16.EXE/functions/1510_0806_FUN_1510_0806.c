
/* ==== FUN_1510_0806 @ 1510:0806 ==== 
 * signature: undefined __stdcall16far FUN_1510_0806(void)
 * body: 1510:0806-1510:086a;1510:086c-1510:08a6;1510:08a8-1510:0913
 */

void __stdcall16far FUN_1510_0806(char param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)0x8784 < 1) {
    iVar3 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8864 + 8);
    iVar4 = 0;
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        piVar1 = (int *)*(undefined4 *)0x8864;
        if ((*(char *)(*piVar1 + iVar5 + 0x22) == param_1) &&
           (*(char *)(*piVar1 + iVar5 + 0x23) == '\0')) {
          FUN_1510_0722();
        }
        iVar5 = iVar5 + 0x10;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  else {
    piVar1 = (int *)*(undefined4 *)0x8774;
    plVar2 = (long *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1));
    if ((*plVar2 == 1) && (iVar3 = FUN_1510_01b2(plVar2[1]), -1 < iVar3)) {
      piVar1 = (int *)*(undefined4 *)0x8864;
      iVar3 = *piVar1 + iVar3 * 0x10;
      if ((*(char *)(iVar3 + 0x22) == param_1) && (*(char *)(iVar3 + 0x23) == '\0')) {
        FUN_1510_0722();
      }
    }
    else {
      FUN_1500_64f4();
    }
  }
  if (*(int *)0x8804 == 0) {
    FUN_1060_14ac(0);
  }
  return;
}


