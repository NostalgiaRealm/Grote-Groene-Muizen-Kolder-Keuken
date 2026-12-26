
/* ==== FUN_004eafa0 @ 004eafa0 ==== 
 * signature: undefined4 __stdcall FUN_004eafa0(undefined4 * param_1)
 * body: 004eafa0-004eafe4
 */

undefined4 FUN_004eafa0(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(iVar2 + 0x18);
  if (sVar1 == 1) {
    return 0x234;
  }
  if (sVar1 == 3) {
    return 0x45;
  }
  if (sVar1 != 7) {
    return 0;
  }
  return 0x235;
}


