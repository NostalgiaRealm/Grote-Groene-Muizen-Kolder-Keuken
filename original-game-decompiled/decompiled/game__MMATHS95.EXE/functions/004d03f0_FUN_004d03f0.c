
/* ==== FUN_004d03f0 @ 004d03f0 ==== 
 * signature: undefined4 __stdcall FUN_004d03f0(int param_1, short * param_2)
 * body: 004d03f0-004d04b3
 */

undefined4 FUN_004d03f0(int param_1,short *param_2)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  undefined1 uVar4;
  short local_14 [3];
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  short local_8 [2];
  short local_4;
  
  uVar4 = 0;
  sVar1 = *(short *)(param_1 + 0x20);
  uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  sVar3 = *(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe);
  if ((sVar3 < sVar1) && (0x20 < sVar3)) {
    uVar4 = 1;
    FUN_00401d90(local_8,0,0,0x10,sVar1 - sVar3);
    local_14[1] = 0;
    local_14[0] = *(short *)(param_1 + 0x22);
    local_14[2] = (short)*(undefined4 *)(param_1 + 6);
    stack0xfffffff0 =
         CONCAT22((short)((uint)*(undefined4 *)(param_1 + 6) >> 0x10),local_14[2] + 0x10);
    local_c = (short)*(undefined4 *)(param_1 + 10);
    _local_c = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 10) >> 0x10),local_c + -0x20);
    if (local_4 < local_14[0]) {
      local_14[0] = local_4;
    }
    FUN_00415490(local_14,local_8,local_14 + 2);
    param_2[1] = *(short *)(param_1 + 8) + 1;
    param_2[3] = *(short *)(param_1 + 0xc) + -1;
    uVar2 = CONCAT22(extraout_var,local_14[0] + 0x10);
    *param_2 = local_14[0];
    param_2[2] = local_14[0] + 0x10;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),uVar4);
}


