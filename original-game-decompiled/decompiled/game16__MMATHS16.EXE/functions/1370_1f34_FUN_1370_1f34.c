
/* ==== FUN_1370_1f34 @ 1370:1f34 ==== 
 * signature: undefined __cdecl16far FUN_1370_1f34(void)
 * body: 1370:1f34-1370:1f83
 */

void __cdecl16far FUN_1370_1f34(void)

{
  int *piVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  *(undefined2 *)0x864 = 1;
  uVar2 = *(undefined2 *)&DAT_1610_2d14;
  OPENCLIPBOARD();
  EMPTYCLIPBOARD((uint *)&UINT_1610_1740,uVar2,uVar3);
  CLOSECLIPBOARD((uint *)&UINT_1610_1740);
  *(undefined2 *)0x864 = 0;
  *(undefined4 *)*(undefined4 *)&DAT_1610_2a10 = 0;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2a10 + 4) = 0;
  piVar1 = (int *)((int)*(undefined4 *)&DAT_1610_2a10 + 8);
  *piVar1 = *piVar1 + 1;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a10 + 10) = 0;
  return;
}


