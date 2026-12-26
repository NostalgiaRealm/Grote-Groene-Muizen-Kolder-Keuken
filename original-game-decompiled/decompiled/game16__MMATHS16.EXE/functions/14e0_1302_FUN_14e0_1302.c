
/* ==== FUN_14e0_1302 @ 14e0:1302 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1302(void)
 * body: 14e0:1302-14e0:1384
 */

void __stdcall16far FUN_14e0_1302(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_18;
  undefined2 uStack_16;
  int local_14;
  undefined2 uStack_12;
  ulong local_10;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  local_4 = *(int *)(iVar1 + 0x12) - *(int *)(iVar1 + 0xe);
  local_10 = *(ulong *)(iVar1 + 0x16) & 0xffff0000;
  _local_c = CONCAT22((int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),
                      *(int *)(iVar1 + 0x20) - local_4);
  local_18 = (int)*(undefined4 *)(iVar1 + 6);
  _local_18 = CONCAT22((int)((ulong)*(undefined4 *)(iVar1 + 6) >> 0x10),local_18 + 0x10);
  local_14 = (int)*(undefined4 *)(iVar1 + 10);
  _local_14 = CONCAT22((int)((ulong)*(undefined4 *)(iVar1 + 10) >> 0x10),local_14 + -0x20);
  local_6 = 0;
  local_8 = param_1;
  FUN_1090_0000(&local_10,unaff_SS,&local_18,unaff_SS,&local_8,unaff_SS);
  FUN_14e0_1192(local_8,param_2);
  return;
}


