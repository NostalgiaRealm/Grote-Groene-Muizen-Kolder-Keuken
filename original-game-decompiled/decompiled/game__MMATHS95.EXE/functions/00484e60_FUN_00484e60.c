
/* ==== FUN_00484e60 @ 00484e60 ==== 
 * signature: undefined __stdcall FUN_00484e60(uint * param_1)
 * body: 00484e60-00484e9f
 */

void FUN_00484e60(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x1000000) == 0) {
    *param_1 = (uVar1 >> 0x10 & 0xff | 4) << 0x10 | (uint)(byte)((byte)(uVar1 >> 8) | 4) << 8 |
               (uint)(byte)((byte)uVar1 | 4);
  }
  return;
}


