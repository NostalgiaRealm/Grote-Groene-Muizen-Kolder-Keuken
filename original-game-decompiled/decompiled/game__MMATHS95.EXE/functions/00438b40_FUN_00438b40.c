
/* ==== FUN_00438b40 @ 00438b40 ==== 
 * signature: short __stdcall FUN_00438b40(short param_1)
 * body: 00438b40-00438b7c
 */

short FUN_00438b40(short param_1)

{
  short sVar1;
  
  if ((param_1 != 1) && (param_1 != 0)) {
    if (param_1 < 0x4001) {
      return 0;
    }
    return (short)((int)(param_1 + -0x4000 + (param_1 + -0x4000 >> 0x1f & 0x1ffU)) >> 9) + 1;
  }
  sVar1 = FUN_00470140();
  return sVar1;
}


