
/* ==== FUN_1150_0388 @ 1150:0388 ==== 
 * signature: undefined __cdecl16far FUN_1150_0388(void)
 * body: 1150:0388-1150:03cb
 */

undefined2 __cdecl16far FUN_1150_0388(void)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint local_8;
  uint local_6;
  
  puVar2 = (undefined2 *)*(undefined4 *)((int)DAT_1610_2944 + 8);
  uVar1 = *(undefined4 *)*puVar2;
  uVar3 = *(uint *)((undefined4 *)*puVar2 + 1);
  local_6 = (uint)((ulong)uVar1 >> 0x10);
  uVar3 = (local_6 - uVar3 & ~-(uint)(local_6 < uVar3)) + uVar3;
  local_8 = (uint)uVar1;
  uVar4 = (undefined1)((uVar3 - local_8 & ~-(uint)(uVar3 < local_8)) + local_8 >> 8);
  return CONCAT11(uVar4,uVar4);
}


