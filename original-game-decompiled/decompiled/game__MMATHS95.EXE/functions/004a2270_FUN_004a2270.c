
/* ==== FUN_004a2270 @ 004a2270 ==== 
 * signature: undefined4 __stdcall FUN_004a2270(uint param_1, short param_2)
 * body: 004a2270-004a2324
 */

undefined4 FUN_004a2270(uint param_1,short param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uStack_6;
  undefined4 local_4;
  
  local_4 = FUN_00401030((short)param_1);
  sVar3 = param_1._2_2_;
  if (param_1._2_2_ == 0) {
    sVar3 = 1;
  }
  if ((short)param_1 < 1) {
    uVar1 = FUN_004c6920(DAT_005125f0);
    param_1 = (uint)uVar1;
  }
  sVar3 = sVar3 + -1;
  while( true ) {
    param_1 = CONCAT22(sVar3,(undefined2)param_1);
    uVar2 = FUN_004a2a90(param_1,param_2);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
    if (uStack_6 != 0) break;
    if (sVar3 == 0) goto LAB_004a22f4;
    sVar3 = 0;
  }
  FUN_0042fbf0(uVar2);
  if (DAT_005125be == 0) {
    local_4 = uVar2;
  }
LAB_004a22f4:
  if (local_4._2_2_ != 0) {
    uVar2 = FUN_0042f870(local_4);
    if ((char)uVar2 == '\0') {
      local_4 = FUN_00401030((undefined2)param_1);
    }
  }
  return local_4;
}


