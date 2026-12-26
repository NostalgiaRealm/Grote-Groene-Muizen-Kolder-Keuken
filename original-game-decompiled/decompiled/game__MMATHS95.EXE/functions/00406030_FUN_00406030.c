
/* ==== FUN_00406030 @ 00406030 ==== 
 * signature: undefined4 __stdcall FUN_00406030(short param_1)
 * body: 00406030-00406074
 */

undefined4 FUN_00406030(short param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uStack_2;
  
  uStack_2 = (short)((uint)*(undefined4 *)(DAT_005125d4 + 0x648) >> 0x10);
  if (uStack_2 != 0) {
    uVar1 = FUN_00410050(*(undefined4 *)(DAT_005125d4 + 0x648),param_1);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  uVar2 = FUN_00405fb0(param_1);
  return uVar2;
}


