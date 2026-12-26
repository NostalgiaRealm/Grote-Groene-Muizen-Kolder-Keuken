
/* ==== FUN_1450_37e4 @ 1450:37e4 ==== 
 * signature: undefined __stdcall16far FUN_1450_37e4(void)
 * body: 1450:37e4-1450:3881
 */

undefined4 __stdcall16far
FUN_1450_37e4(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  long lVar3;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_a = (undefined4 *)0x0;
  uVar2 = FUN_12d0_0d0a();
  lVar3 = FUN_15b8_12e6(param_1,param_2,0x31b0,0x1608,0x34c0,0x1608,uVar2,in_DX);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    lVar3 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                      (0x15b8,*param_1,0x34d0,0x1608,&local_a);
    local_4 = (undefined2)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0xc);
      lVar3 = (*(code *)*puVar1)(0x15b8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),param_5,
                                 param_4,param_3);
    }
  }
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (local_a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_4,(int)lVar3);
}


