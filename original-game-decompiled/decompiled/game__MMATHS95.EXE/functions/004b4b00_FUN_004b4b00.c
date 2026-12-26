
/* ==== FUN_004b4b00 @ 004b4b00 ==== 
 * signature: undefined4 __stdcall FUN_004b4b00(int param_1, undefined4 * param_2)
 * body: 004b4b00-004b4b24
 */

undefined4 FUN_004b4b00(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = param_1 + 0x648;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0xc);
  return 0;
}


