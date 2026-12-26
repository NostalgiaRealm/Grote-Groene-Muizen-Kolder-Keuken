
/* ==== FUN_1518_080e @ 1518:080e ==== 
 * signature: undefined __cdecl16far FUN_1518_080e(void)
 * body: 1518:080e-1518:089c
 */

void __cdecl16far FUN_1518_080e(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 *local_e;
  undefined2 local_8;
  undefined2 local_4;
  
  local_e = (undefined4 *)FUN_1068_082c(3,0x42);
  local_8 = (undefined2)((ulong)local_e >> 0x10);
  if (local_e == (undefined4 *)0x0) {
    FUN_1500_64f4();
    return;
  }
  puVar1 = (undefined2 *)*local_e;
  local_4 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0x58d0;
  puVar2[1] = 0x1608;
  *(undefined4 *)(puVar2 + 2) = 1;
  *(undefined1 *)(puVar2 + 4) = 0x10;
  *(undefined1 *)(puVar2 + 9) = 0xff;
  puVar2[5] = 1;
  puVar2[6] = 1;
  *(undefined4 *)(puVar2 + 10) = 0x640064;
  *(undefined4 *)(puVar2 + 0xc) = 0x640064;
  *(undefined1 *)(puVar2 + 0x20) = 1;
  local_12 = 6;
  FUN_1060_14ac(&local_12,unaff_SS);
  return;
}


