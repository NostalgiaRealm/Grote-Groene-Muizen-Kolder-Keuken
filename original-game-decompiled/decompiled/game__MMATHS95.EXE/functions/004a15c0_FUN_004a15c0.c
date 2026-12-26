
/* ==== FUN_004a15c0 @ 004a15c0 ==== 
 * signature: byte __stdcall FUN_004a15c0(int param_1, int param_2)
 * body: 004a15c0-004a15fe
 */

byte FUN_004a15c0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    bVar1 = FUN_004b10c0(param_1);
    return bVar1;
  }
  if (uVar2 != 1) {
    return 0;
  }
  bVar1 = FUN_004b0330(param_1,param_2);
  return bVar1;
}


