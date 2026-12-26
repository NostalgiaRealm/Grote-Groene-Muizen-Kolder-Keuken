
/* ==== FUN_004edda0 @ 004edda0 ==== 
 * signature: uint __stdcall FUN_004edda0(undefined4 param_1)
 * body: 004edda0-004eddc8
 */

uint FUN_004edda0(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00420680((short *)&param_1,'\0');
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_00498540(DAT_005125d4,(short)param_1);
  return uVar1;
}


