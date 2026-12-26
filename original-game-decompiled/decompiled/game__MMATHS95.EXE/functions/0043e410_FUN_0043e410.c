
/* ==== FUN_0043e410 @ 0043e410 ==== 
 * signature: bool __stdcall FUN_0043e410(ushort param_1, ushort param_2)
 * body: 0043e410-0043e47e
 */

bool FUN_0043e410(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if (-1 < (short)param_1) {
    if (((-1 < (short)param_2) && (param_1 < DAT_0050ef98)) && (param_2 < DAT_0050efa0)) {
      uVar1 = FUN_0043e3c0(DAT_0050efa4,DAT_0050ef94,param_1,param_2);
      if ((char)uVar1 != '\0') {
        return false;
      }
      uVar1 = FUN_0043e3c0(DAT_0050ef9c,DAT_0050ef8c,param_1,param_2);
      return (char)uVar1 == '\0';
    }
  }
  return false;
}


