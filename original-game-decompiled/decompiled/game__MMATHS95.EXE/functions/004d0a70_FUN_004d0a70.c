
/* ==== FUN_004d0a70 @ 004d0a70 ==== 
 * signature: undefined __stdcall FUN_004d0a70(char * param_1, ushort param_2)
 * body: 004d0a70-004d0af0
 */

void FUN_004d0a70(char *param_1,ushort param_2)

{
  uint local_14;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  uint local_8;
  short local_4;
  undefined2 uStack_2;
  
  local_8 = *(uint *)(param_1 + 0x16) & 0xffff0000;
  _local_4 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 0x1a) >> 0x10),
                      (*(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x12)) +
                      *(short *)(param_1 + 0x20));
  local_14 = (uint)param_2;
  local_10 = (short)*(undefined4 *)(param_1 + 6);
  _local_10 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 6) >> 0x10),local_10 + 0x10);
  local_c = (short)*(undefined4 *)(param_1 + 10);
  _local_c = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 10) >> 0x10),local_c + -0x20);
  FUN_00415490((short *)&local_14,&local_10,(short *)&local_8);
  FUN_004d0920(param_1,(short)local_14);
  return;
}


