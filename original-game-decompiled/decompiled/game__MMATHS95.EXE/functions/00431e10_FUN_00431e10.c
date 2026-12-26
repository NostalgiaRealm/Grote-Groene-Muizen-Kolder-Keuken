
/* ==== FUN_00431e10 @ 00431e10 ==== 
 * signature: undefined __stdcall FUN_00431e10(int param_1)
 * body: 00431e10-00431e56
 */

void FUN_00431e10(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0040b790(param_1,1);
    if (iVar1 != 0) {
      if ((*(byte *)(param_1 + 0xf) & 2) != 0) {
        FUN_004100a0(*(uint **)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      FUN_00414330(*(uint **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


