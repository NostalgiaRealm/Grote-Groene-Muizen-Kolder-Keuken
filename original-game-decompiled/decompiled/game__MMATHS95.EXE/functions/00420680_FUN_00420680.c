
/* ==== FUN_00420680 @ 00420680 ==== 
 * signature: undefined4 __stdcall FUN_00420680(short * param_1, char param_2)
 * body: 00420680-004206bf
 */

uint FUN_00420680(short *param_1,char param_2)

{
  short sVar1;
  uint3 uVar2;
  
  sVar1 = *param_1;
  if (sVar1 < 0) {
    return (uint)param_1 & 0xffffff00;
  }
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (sVar1 == 0) {
    if (param_2 != '\0') {
      *param_1 = 4;
      return CONCAT31(uVar2,1);
    }
    return (uint)uVar2 << 8;
  }
  if (0x30 < sVar1) {
    return (uint)uVar2 << 8;
  }
  *param_1 = sVar1 + 5;
  return CONCAT31(uVar2,1);
}


