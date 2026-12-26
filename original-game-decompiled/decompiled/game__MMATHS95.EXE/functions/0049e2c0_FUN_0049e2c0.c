
/* ==== FUN_0049e2c0 @ 0049e2c0 ==== 
 * signature: char __stdcall FUN_0049e2c0(short param_1)
 * body: 0049e2c0-0049e2f1
 */

char FUN_0049e2c0(short param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_0049e9d0(param_1,0x4014,&local_4);
  if (iVar1 != 0) {
    return '\x01' - (local_4 == 0);
  }
  return '\0';
}


