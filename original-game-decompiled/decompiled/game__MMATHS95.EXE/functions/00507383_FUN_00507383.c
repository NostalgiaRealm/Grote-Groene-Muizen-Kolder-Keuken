
/* ==== FUN_00507383 @ 00507383 ==== 
 * signature: undefined FUN_00507383(void)
 * body: 00507383-005073b9
 */

void FUN_00507383(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_00504423(param_2[2]);
    *param_2 = 0;
    param_2[3] = param_2[3] & 0xfffffbf7;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


