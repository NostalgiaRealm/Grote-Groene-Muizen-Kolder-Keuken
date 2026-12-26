
/* ==== FUN_14e0_0c32 @ 14e0:0c32 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0c32(void)
 * body: 14e0:0c32-14e0:0cfb
 */

undefined2 __stdcall16far FUN_14e0_0c32(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1a;
  undefined2 uStack_18;
  int local_16;
  undefined2 uStack_14;
  undefined1 local_12 [4];
  int local_e;
  int local_a [2];
  undefined1 local_5;
  int local_4;
  
  local_5 = 0;
  local_4 = *(int *)((int)param_2 + 0x12) - *(int *)((int)param_2 + 0xe);
  if ((local_4 < *(int *)((int)param_2 + 0x20)) && (0x20 < local_4)) {
    local_5 = 1;
    FUN_1010_0d48(*(int *)((int)param_2 + 0x20) - local_4,0x10,0,local_12,unaff_SS);
    local_1a = (int)*(undefined4 *)((int)param_2 + 6);
    _local_1a = CONCAT22((int)((ulong)*(undefined4 *)((int)param_2 + 6) >> 0x10),local_1a + 0x10);
    local_16 = (int)*(undefined4 *)((int)param_2 + 10);
    _local_16 = CONCAT22((int)((ulong)*(undefined4 *)((int)param_2 + 10) >> 0x10),local_16 + -0x20);
    local_a[1] = 0;
    local_a[0] = *(int *)((int)param_2 + 0x22);
    if (local_e < local_a[0]) {
      local_a[0] = local_e;
    }
    FUN_1090_0000(&local_1a,unaff_SS,local_12,unaff_SS,local_a,unaff_SS);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    piVar1 = (int *)param_1;
    piVar1[1] = *(int *)((int)param_2 + 8) + 1;
    piVar1[3] = *(int *)((int)param_2 + 0xc) + -1;
    *param_1 = local_a[0];
    local_4 = local_a[0] + 0x10;
    piVar1[2] = local_4;
  }
  return CONCAT11((char)((uint)local_4 >> 8),local_5);
}


