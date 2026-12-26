
/* ==== FUN_004d8fd0 @ 004d8fd0 ==== 
 * signature: undefined4 __stdcall FUN_004d8fd0(int * param_1, int param_2, undefined4 * param_3, char param_4)
 * body: 004d8fd0-004d904b
 */

uint FUN_004d8fd0(int *param_1,int param_2,undefined4 *param_3,char param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if ((-1 < param_2) && (in_EAX = *param_1, param_2 < *(int *)(in_EAX + 8))) {
    local_4 = *(undefined4 *)(in_EAX + 0x18 + param_2 * 8);
    local_8 = *(int *)(in_EAX + param_2 * 8 + 0x14);
    uVar1 = FUN_00415570(&local_8,&local_c);
    if ((char)uVar1 == '\0') {
      uVar2 = FUN_004ddfe0(0x3e);
      return uVar2 & 0xffffff00;
    }
    *param_3 = 4;
    param_3[1] = local_c;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  if (param_4 == '\0') {
    in_EAX = FUN_004ddfe0(0x3f);
  }
  return in_EAX & 0xffffff00;
}


