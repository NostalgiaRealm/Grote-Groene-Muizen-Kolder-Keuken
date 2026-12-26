
/* ==== FUN_00503fb1 @ 00503fb1 ==== 
 * signature: undefined4 __fastcall FUN_00503fb1(byte param_1, uint param_2, byte param_3)
 * body: 00503fb1-00503fe5
 */

undefined4 __fastcall FUN_00503fb1(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((param_3 & *(byte *)((int)&DAT_0051cc98 + param_1 + 1)) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0051c092 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


