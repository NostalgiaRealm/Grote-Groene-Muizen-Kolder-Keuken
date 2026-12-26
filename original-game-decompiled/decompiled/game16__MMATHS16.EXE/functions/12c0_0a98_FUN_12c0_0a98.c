
/* ==== FUN_12c0_0a98 @ 12c0:0a98 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0a98(void)
 * body: 12c0:0a98-12c0:0ace
 */

void __cdecl16far FUN_12c0_0a98(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  *DAT_1610_2a10 = 0;
  ((undefined4 *)DAT_1610_2a10)[1] = 0;
  *(undefined2 *)((undefined4 *)DAT_1610_2a10 + 2) = 1;
  *(undefined2 *)((int)(undefined4 *)DAT_1610_2a10 + 10) = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_2a10 >> 0x10);
  puVar1 = (undefined4 *)DAT_1610_2a10;
  *(undefined2 **)(puVar1 + 3) = (undefined2 *)&DAT_1610_2d90;
  *(undefined2 *)((int)puVar1 + 0xe) = 0x1608;
  return;
}


