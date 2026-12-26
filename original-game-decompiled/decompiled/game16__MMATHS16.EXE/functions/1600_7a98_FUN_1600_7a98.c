
/* ==== FUN_1600_7a98 @ 1600:7a98 ==== 
 * signature: undefined __cdecl16far FUN_1600_7a98(void)
 * body: 1600:7a98-1600:7ae4;1600:7ae6-1600:7b54;1600:7b56-1600:7b5e
 */

undefined2 __cdecl16far FUN_1600_7a98(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 *local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  FUN_15c0_02f0(param_1,param_2,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),0,0);
  lVar3 = FUN_15b8_12e6(&local_a,unaff_SS,0x3110,0x1608,*(undefined2 *)(param_1 + 0xc),
                        *(undefined2 *)(param_1 + 0xe),param_1,param_2);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    return (int)lVar3;
  }
  FUN_15c0_02f0(param_1,param_2,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                (undefined4 *)local_a,local_a._2_2_);
  puVar1 = (undefined2 *)((int)*local_a + 8);
  (*(code *)*puVar1)(0x15c0,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  lVar3 = FUN_15b8_12e6(&local_e,unaff_SS,0x3160,0x1608,*(undefined2 *)(param_1 + 0xc),
                        *(undefined2 *)(param_1 + 0xe),param_1,param_2);
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)(0x15b8,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
    if (local_a._2_2_ != 0 || (undefined4 *)local_a != (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = 2;
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


