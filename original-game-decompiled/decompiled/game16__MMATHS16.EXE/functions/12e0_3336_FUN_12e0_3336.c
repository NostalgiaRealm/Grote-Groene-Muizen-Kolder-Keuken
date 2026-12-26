
/* ==== FUN_12e0_3336 @ 12e0:3336 ==== 
 * signature: undefined __cdecl16far FUN_12e0_3336(void)
 * body: 12e0:3336-12e0:3391
 */

void __cdecl16far FUN_12e0_3336(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_110 [264];
  undefined2 local_8;
  
  FUN_12e0_48f4(local_110,unaff_SS);
  uVar2 = FUN_10a0_1efe(local_110,unaff_SS);
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  puVar3 = (undefined4 *)FUN_1060_0b22(0,0x950001,*(undefined4 *)0x8794);
  uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 1;
    *(int *)((undefined4 *)puVar3 + 1) = (int)uVar2;
    *(undefined2 *)((int)(undefined4 *)puVar3 + 6) = local_8;
  }
  return;
}


