
/* ==== FUN_12e0_2c42 @ 12e0:2c42 ==== 
 * signature: undefined __cdecl16far FUN_12e0_2c42(void)
 * body: 12e0:2c42-12e0:2cb2
 */

void __cdecl16far FUN_12e0_2c42(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8858 + 0xc);
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)*(undefined4 *)0x8858;
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + iVar4;
      if ((*(int *)(iVar3 + 0x14) != -1) && (*(long *)(iVar3 + 0x18) == 3)) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x1c) >> 0x10);
        iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x1c);
        iVar1 = *(int *)(iVar3 + 0x1a);
        iVar3 = *(int *)(iVar3 + 0x1c);
        if (iVar3 != 0 || iVar1 != 0) {
          FUN_1510_1e1c(iVar1,iVar3,0x8a);
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}


