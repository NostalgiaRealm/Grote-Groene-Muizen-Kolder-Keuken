
/* ==== FUN_00499e00 @ 00499e00 ==== 
 * signature: undefined __stdcall FUN_00499e00(int * param_1, int * param_2)
 * body: 00499e00-00499e8f
 */

void FUN_00499e00(int *param_1,int *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_004578e0(param_1);
  }
  local_8 = *(undefined4 *)(*param_1 + 0x3c);
  local_4 = *(undefined4 *)(*param_1 + 0x40);
  uVar2 = FUN_004016d0((ushort *)&local_8);
  if ((char)uVar2 != '\0') {
    uVar1 = *(undefined4 *)(*param_1 + 0x34);
    local_4 = *(undefined4 *)(*param_1 + 0x38);
    local_8._0_2_ = (ushort)uVar1;
    sVar3 = -(ushort)local_8;
    local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
    sVar4 = -local_8._2_2_;
    local_8 = uVar1;
    FUN_00402190((short *)&local_8,sVar4,sVar3);
  }
  *param_2 = (int)(short)(ushort)local_8;
  param_2[1] = (int)local_8._2_2_;
  param_2[2] = (int)(short)local_4;
  param_2[3] = (int)local_4._2_2_;
  return;
}


