
/* ==== FUN_1418_0ae8 @ 1418:0ae8 ==== 
 * signature: undefined __stdcall16far FUN_1418_0ae8(void)
 * body: 1418:0ae8-1418:0bba
 */

int __stdcall16far FUN_1418_0ae8(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_16 [4];
  long local_12;
  undefined4 local_e;
  long local_a;
  undefined4 *local_6;
  
  iVar2 = 0;
  local_6 = (undefined4 *)FUN_1418_15a2(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10));
  if (local_6 != (undefined4 *)0x0) {
    local_e = FUN_10c8_05c2(local_16,unaff_SS,local_6);
    iVar1 = FUN_1418_0c26(local_e);
    iVar1 = iVar1 + 0x28;
    uVar3 = 0x42;
    local_12 = FUN_1418_0c3a((int)local_e,(int)((ulong)local_e >> 0x10));
    iVar2 = GLOBALALLOC(0x10c8,iVar1 + local_12);
    if (iVar2 != 0) {
      local_a = GLOBALLOCK((uint *)&UINT_1610_1740,iVar2,uVar3);
      if (local_a != 0) {
        FUN_1088_057a(iVar1,iVar1 >> 0xf,local_a,(int)local_e,(int)((ulong)local_e >> 0x10));
        FUN_1088_057a(local_12,(int)local_a + iVar1,(int)((ulong)local_a >> 0x10),local_16._0_2_,
                      local_16._2_2_);
        GLOBALUNLOCK(0x1088,iVar2);
      }
    }
    *(undefined4 *)((int)*local_6 + 0x2a) = 0;
    FUN_1080_09e4((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  if (iVar2 == 0) {
    FUN_1420_0814(0,8,29000);
  }
  return iVar2;
}


