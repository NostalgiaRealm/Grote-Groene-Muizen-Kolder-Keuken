
/* ==== FUN_004a85b0 @ 004a85b0 ==== 
 * signature: char __stdcall FUN_004a85b0(int param_1)
 * body: 004a85b0-004a85f5
 */

char FUN_004a85b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a8470(0,param_1);
  if ((char)uVar1 != '\0') {
    return '\x01';
  }
  uVar1 = FUN_004a8470(0xc,param_1);
  if ((char)uVar1 != '\0') {
    return '\x01';
  }
  uVar1 = FUN_004a8470(8,param_1);
  return '\x01' - ((char)uVar1 == '\0');
}


