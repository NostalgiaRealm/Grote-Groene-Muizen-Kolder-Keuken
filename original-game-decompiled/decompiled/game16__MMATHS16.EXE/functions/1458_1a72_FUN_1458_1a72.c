
/* ==== FUN_1458_1a72 @ 1458:1a72 ==== 
 * signature: undefined __stdcall16far FUN_1458_1a72(void)
 * body: 1458:1a72-1458:1b27
 */

undefined4 __stdcall16far FUN_1458_1a72(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_e = (undefined4 *)0x0;
  uVar2 = FUN_12d0_0d0a();
  lVar3 = FUN_15b8_12e6(&local_a,unaff_SS,0x31f0,0x1608,0x34e0,0x1608,uVar2,in_DX);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    lVar3 = (*(code *)*(undefined2 *)(undefined2 *)*local_a)
                      (0x15b8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),0x34f0,0x1608,
                       &local_e);
    local_4 = (undefined2)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_e + 0x10);
      uVar4 = (*(code *)*puVar1)(0x15b8,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10),param_2)
      ;
      local_4 = (undefined2)((ulong)uVar4 >> 0x10);
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)(0x15b8,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
      lVar3 = CONCAT22(local_4,(int)uVar4);
    }
  }
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if ((lVar3 != 0) && (local_a != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)(0x15b8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
    local_a = (undefined4 *)0x0;
  }
  *param_1 = local_a;
  return CONCAT22(local_4,(int)lVar3);
}


