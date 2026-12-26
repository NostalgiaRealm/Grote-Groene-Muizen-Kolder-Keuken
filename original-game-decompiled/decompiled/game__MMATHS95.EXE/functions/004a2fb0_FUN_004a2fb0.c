
/* ==== FUN_004a2fb0 @ 004a2fb0 ==== 
 * signature: undefined4 __stdcall FUN_004a2fb0(short param_1)
 * body: 004a2fb0-004a2fe5
 */

undefined4 FUN_004a2fb0(short param_1)

{
  return CONCAT31((int3)((uint)DAT_0051a670 >> 8),
                  '\x01' - (*(char *)(*DAT_0051a670 + 0x13 +
                                     *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166)
                           == '\0'));
}


