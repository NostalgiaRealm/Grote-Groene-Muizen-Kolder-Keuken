
/* ==== FUN_004e9b90 @ 004e9b90 ==== 
 * signature: undefined1 __stdcall FUN_004e9b90(undefined4 * param_1)
 * body: 004e9b90-004e9bcd
 */

undefined1 FUN_004e9b90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0040b790(iVar1,1);
    if (iVar2 != 0) {
      if (*(short *)(iVar1 + 0x1c) < 0) {
        return *(undefined1 *)(iVar1 + 0x33);
      }
      return 1;
    }
  }
  return 0;
}


