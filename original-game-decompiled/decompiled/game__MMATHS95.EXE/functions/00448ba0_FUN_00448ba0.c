
/* ==== FUN_00448ba0 @ 00448ba0 ==== 
 * signature: uint __stdcall FUN_00448ba0(byte * param_1, byte * param_2)
 * body: 00448ba0-00448bd2
 */

uint FUN_00448ba0(byte *param_1,byte *param_2)

{
  uint uVar1;
  
  if ((*(int *)param_1 != 2) && (*(int *)param_2 != 2)) {
    uVar1 = FUN_00448b60(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00448b60(param_2);
      return uVar1;
    }
    return uVar1 & 0xffffff00;
  }
  return (uint)param_1 & 0xffffff00;
}


