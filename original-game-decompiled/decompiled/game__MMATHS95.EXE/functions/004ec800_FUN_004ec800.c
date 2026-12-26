
/* ==== FUN_004ec800 @ 004ec800 ==== 
 * signature: undefined4 __stdcall FUN_004ec800(short param_1, undefined4 * param_2)
 * body: 004ec800-004ec854
 */

uint FUN_004ec800(short param_1,undefined4 *param_2)

{
  undefined3 uVar1;
  
  if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
    return DAT_005125d4 & 0xffffff00;
  }
  uVar1 = (undefined3)((uint)param_2 >> 8);
  if (param_1 != 1) {
    if (param_1 != 2) {
      return CONCAT31((int3)(char)((ushort)param_1 >> 8),1);
    }
    *(undefined4 *)(DAT_005125d4 + 0x650) = *param_2;
    return CONCAT31(uVar1,1);
  }
  *(undefined4 *)(DAT_005125d4 + 0x64c) = *param_2;
  return CONCAT31(uVar1,1);
}


