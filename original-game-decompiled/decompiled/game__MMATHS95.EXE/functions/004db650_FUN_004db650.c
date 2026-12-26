
/* ==== FUN_004db650 @ 004db650 ==== 
 * signature: undefined __stdcall FUN_004db650(undefined4 * param_1)
 * body: 004db650-004db6a9
 */

void FUN_004db650(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_4 [2];
  
  if (DAT_0051087c == 1) {
    param_1[1] = 0x1c9;
    *param_1 = 8;
    return;
  }
  uVar1 = FUN_00435150(2,8,(int *)local_4);
  if (((char)uVar1 != '\0') && ((local_4[0] == 0x1c7 || (local_4[0] == 0x1c9)))) {
    param_1[1] = 1;
  }
  return;
}


