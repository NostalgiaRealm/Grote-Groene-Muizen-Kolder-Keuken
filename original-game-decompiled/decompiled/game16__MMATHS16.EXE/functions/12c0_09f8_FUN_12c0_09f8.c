
/* ==== FUN_12c0_09f8 @ 12c0:09f8 ==== 
 * signature: undefined __cdecl16far FUN_12c0_09f8(void)
 * body: 12c0:09f8-12c0:0a76
 */

void __cdecl16far FUN_12c0_09f8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  if (*(int *)0x864 == 0) {
    uVar4 = *(undefined2 *)&DAT_1610_2d14;
    iVar2 = OPENCLIPBOARD();
    if (iVar2 != 0) {
      *(undefined4 *)*(undefined4 *)&DAT_1610_2a10 = 0;
      *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2a10 + 4) = 0;
      piVar1 = (int *)((int)*(undefined4 *)&DAT_1610_2a10 + 8);
      *piVar1 = *piVar1 + 1;
      iVar2 = 0;
      *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a10 + 10) = 0;
      do {
        iVar2 = ENUMCLIPBOARDFORMATS((uint *)&UINT_1610_1740,iVar2,uVar4,uVar5);
        if (iVar2 == 0) break;
        iVar3 = (*(code *)*(undefined2 *)0x7e)
                          ((uint *)&UINT_1610_1740,0,0,0,0,*(undefined2 *)&DAT_1610_07f6,iVar2,2);
      } while (iVar3 == 0);
      *(undefined2 *)0x864 = 1;
      CLOSECLIPBOARD((uint *)&UINT_1610_1740);
      *(undefined2 *)0x864 = 0;
    }
  }
  return;
}


