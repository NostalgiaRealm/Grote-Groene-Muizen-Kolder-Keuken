
/* ==== FUN_004a9660 @ 004a9660 ==== 
 * signature: uint __stdcall FUN_004a9660(int * param_1, int param_2, int param_3)
 * body: 004a9660-004a970d
 */

uint FUN_004a9660(int *param_1,int param_2,int param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int local_8;
  int local_4;
  
  if (param_1[1] != 0) {
    if (param_3 == -1) {
      param_3 = 0;
    }
    local_8 = param_2;
    param_1[8] = -1;
    local_4 = param_3;
    local_8 = FUN_00421bc0(param_2);
    local_4 = FUN_00421bc0(local_4);
    uVar1 = FUN_00436e10((uint *)param_1[1],(undefined1 *)&local_8,8);
    if ((char)uVar1 == '\0') {
      *(undefined2 *)(param_1 + 9) = DAT_0051bc2c;
    }
    param_1[7] = *(int *)(*(int *)param_1[1] + 8);
    return (uint)param_1[1] & 0xffff0000;
  }
  if (param_1[2] != 0) {
    return in_EAX & 0xffff0000;
  }
  if (*param_1 != 0) {
    uVar2 = FUN_004969a0(*param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}


