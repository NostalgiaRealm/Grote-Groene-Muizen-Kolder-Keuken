
/* ==== FUN_0049dac0 @ 0049dac0 ==== 
 * signature: undefined __stdcall FUN_0049dac0(short param_1, undefined2 * param_2)
 * body: 0049dac0-0049db23
 */

void FUN_0049dac0(short param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 local_14 [4];
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  uVar1 = FUN_0049ea30(param_1,0x843,0x20002,(DWORD_PTR)local_14);
  if (uVar1 != 0) {
    param_2[3] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    return;
  }
  param_2[1] = local_10;
  param_2[3] = local_8;
  *param_2 = local_c;
  param_2[2] = local_4;
  return;
}


