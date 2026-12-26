
/* ==== FUN_12c0_0166 @ 12c0:0166 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0166(void)
 * body: 12c0:0166-12c0:01d6
 */

void __cdecl16far FUN_12c0_0166(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  puVar2 = (undefined2 *)0x6c04;
  do {
    uVar4 = GETSYSCOLOR();
    uVar1 = DAT_1610_1ec0;
    *puVar2 = (int)uVar4;
    puVar2[1] = (int)((ulong)uVar4 >> 0x10);
    puVar2 = puVar2 + 2;
  } while (puVar2 < (undefined2 *)0x6c58);
  GETSYSTEMPALETTEENTRIES((uint *)&UINT_1610_1740,0x6c58,0x1608,10,0);
  GETSYSTEMPALETTEENTRIES((uint *)&UINT_1610_1740,0x6c80,0x1608,10,0xf6);
  puVar3 = (undefined1 *)0x6c5f;
  do {
    *puVar3 = 4;
    puVar3 = puVar3 + 4;
  } while (puVar3 < (undefined1 *)0x6ca7);
  *(undefined2 *)&DAT_1610_0794 = 0;
  return;
}


