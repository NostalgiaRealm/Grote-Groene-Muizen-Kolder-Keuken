
/* ==== FUN_004e7f00 @ 004e7f00 ==== 
 * signature: undefined4 __stdcall FUN_004e7f00(undefined * * param_1, undefined2 * param_2)
 * body: 004e7f00-004e7fd7
 */

undefined4 FUN_004e7f00(undefined **param_1,undefined2 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 local_c [2];
  undefined4 local_8 [2];
  
  uVar2 = FUN_00415570((int *)param_1,(int *)local_c);
  if ((char)uVar2 != '\0') {
    *param_2 = local_c[0];
    param_2[2] = 0;
    param_2[4] = 0;
    return 1;
  }
  uVar3 = FUN_004da3b0(param_1);
  if ((char)uVar3 != '\0') {
    piVar1 = (int *)param_1[1];
    uVar3 = FUN_004d8fd0(piVar1,0,local_8,'\0');
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    *param_2 = 0xffff;
    param_2[4] = 0;
    param_2[1] = (short)((uint)local_8[1] >> 0x10);
    param_2[2] = (short)local_8[1];
    FUN_00417820(param_2 + 1);
    uVar2 = FUN_004d8fd0(piVar1,1,local_8,'\x01');
    if ((char)uVar2 != '\0') {
      param_2[3] = (short)((uint)local_8[1] >> 0x10);
      param_2[4] = (short)local_8[1];
      uVar2 = FUN_00417820(param_2 + 3);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_004ddfe0(0x40);
  return uVar3 & 0xffffff00;
}


