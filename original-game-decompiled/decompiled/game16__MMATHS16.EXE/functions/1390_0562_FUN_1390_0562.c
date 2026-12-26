
/* ==== FUN_1390_0562 @ 1390:0562 ==== 
 * signature: undefined __stdcall16far FUN_1390_0562(void)
 * body: 1390:0562-1390:05d2
 */

undefined2 __stdcall16far FUN_1390_0562(ulong param_1)

{
  ulong uVar1;
  undefined2 unaff_SS;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  ulong local_10;
  undefined1 local_b;
  ulong local_a;
  long local_6;
  
  local_b = 1;
  FUN_1390_05d4();
  local_6 = 0;
  local_a = FUN_10c8_09f6(DAT_1610_279a);
  uVar1 = local_a & 0xffff;
  if ((-1 < (long)local_a) &&
     ((0xffff < (long)local_a || (uVar1 = local_a & 0xffff, (int)local_a != 0)))) {
    do {
      FUN_1388_02a4(local_18,unaff_SS,&local_10,unaff_SS,local_14,unaff_SS,local_6,DAT_1610_279a);
      if (local_10 == param_1) {
        local_b = 0;
        uVar1 = param_1;
        break;
      }
      local_6 = local_6 + 1;
      uVar1 = local_a;
    } while (local_6 < (long)local_a);
  }
  return (int)CONCAT31((int3)(uVar1 >> 8),local_b);
}


