
/* ==== FUN_12a0_13e4 @ 12a0:13e4 ==== 
 * signature: undefined __cdecl16far FUN_12a0_13e4(void)
 * body: 12a0:13e4-12a0:1419
 */

void __cdecl16far FUN_12a0_13e4(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  
  uVar4 = FUN_1138_0044(0x430);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  uVar1 = *(undefined2 *)0x1e32;
  *(undefined2 *)0x6104 = (int)uVar4;
  *(undefined2 *)0x6106 = uVar3;
  puVar2 = (undefined2 *)*(undefined4 *)0x2c3c;
  *puVar2 = (int)uVar4;
  ((undefined2 *)puVar2)[1] = uVar3;
  *(undefined1 *)*(undefined4 *)0x2c38 = 0;
  return;
}


