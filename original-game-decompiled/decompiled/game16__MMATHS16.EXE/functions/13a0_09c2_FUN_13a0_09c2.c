
/* ==== FUN_13a0_09c2 @ 13a0:09c2 ==== 
 * signature: undefined __stdcall16far FUN_13a0_09c2(void)
 * body: 13a0:09c2-13a0:0a77
 */

void __stdcall16far FUN_13a0_09c2(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_10 [8];
  int local_8;
  undefined4 local_6;
  
  local_6 = *param_1;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
  local_8 = *(int *)((int)uVar1 + 0x20);
  if (*(long *)((int)param_1 + 0x1a) != 0) {
    local_8 = *(int *)((int)param_1 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_1018_0de8(local_10,unaff_SS);
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_8 == 1) {
    FUN_14a8_168c((int)local_6 + 0x14,uVar2,local_10,unaff_SS);
  }
  else {
    FUN_14a8_15be((int)local_6 + 0x14,uVar2,local_10,unaff_SS,local_8);
  }
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  *(undefined1 *)((int)local_6 + 0x33) = (undefined1)local_8;
  FUN_1210_0268(1,0,(int)local_6 + 0xf,uVar2);
  FUN_13e0_070c((int)*(undefined4 *)0x74b0,(int)((ulong)*(undefined4 *)0x74b0 >> 0x10),
                (int)param_1[1],(int)((ulong)param_1[1] >> 0x10),DAT_1610_29f0);
  return;
}


