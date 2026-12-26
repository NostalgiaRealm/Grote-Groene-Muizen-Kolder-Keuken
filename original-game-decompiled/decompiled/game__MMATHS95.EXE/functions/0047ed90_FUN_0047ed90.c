
/* ==== FUN_0047ed90 @ 0047ed90 ==== 
 * signature: undefined4 __stdcall FUN_0047ed90(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0047ed90-0047ee56
 */

undefined4 FUN_0047ed90(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    FUN_004764e0(1);
  }
  local_8 = *param_3;
  local_4 = param_3[1];
  uVar1 = *param_2;
  local_10 = (short)uVar1 + -4;
  local_c = (short)uVar1 + 4;
  uVar4 = 1;
  local_14._2_2_ = (short)((uint)uVar1 >> 0x10);
  local_e = local_14._2_2_ + -4;
  local_a = local_14._2_2_ + 4;
  local_14 = uVar1;
  while (iVar3 = FUN_00476980(), iVar3 == 0) {
    local_14 = DAT_00514010;
    if (param_1 == 0) {
      FUN_00404f10((short *)&local_14);
    }
    uVar2 = FUN_00404f70(local_14,(short *)&local_8);
    if (((char)uVar2 != '\0') || (uVar2 = FUN_00404f70(local_14,&local_10), (char)uVar2 == '\0'))
    goto LAB_0047ee42;
  }
  uVar4 = 0;
LAB_0047ee42:
  if (param_1 != 0) {
    FUN_004764e0(0);
  }
  return uVar4;
}


