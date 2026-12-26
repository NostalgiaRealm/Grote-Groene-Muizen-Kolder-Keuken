
/* ==== FUN_1450_2d4e @ 1450:2d4e ==== 
 * signature: undefined __stdcall16far FUN_1450_2d4e(void)
 * body: 1450:2d4e-1450:2dea
 */

long __stdcall16far FUN_1450_2d4e(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined4 *local_a;
  uint local_4;
  
  local_a = (undefined4 *)0x0;
  uVar2 = FUN_12d0_0d0a();
  lVar3 = FUN_15b8_12e6(param_1,param_2,0x3240,0x1608,0x3540,0x1608,uVar2,in_DX);
  local_4 = (uint)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    FUN_1448_009c(local_12,unaff_SS);
    local_e = param_3;
    lVar3 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                      (0x1448,*param_1,0x3550,0x1608,&local_a);
    local_4 = (uint)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0x10);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)(0x1448,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
      lVar3 = (ulong)local_4 << 0x10;
    }
  }
  return lVar3;
}


