
/* ==== FUN_004e9930 @ 004e9930 ==== 
 * signature: uint __stdcall FUN_004e9930(undefined4 * param_1)
 * body: 004e9930-004e9992
 */

uint FUN_004e9930(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004e97e0(param_1);
  if (uVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(uVar1 + 0x20) & 0x800) == 0) {
    return 0;
  }
  uVar2 = FUN_0049f3e0(*(uint *)(uVar1 + 0x20),'\r',2);
  if (uVar2 == 0) {
    return 0xffffffff;
  }
  if (uVar2 == 1) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(uVar1 + 0x20) >> 0x18;
    if (uVar1 == 0) {
      return 10;
    }
  }
  return uVar1;
}


