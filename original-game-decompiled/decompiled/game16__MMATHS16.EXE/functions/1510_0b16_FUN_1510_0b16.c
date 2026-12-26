
/* ==== FUN_1510_0b16 @ 1510:0b16 ==== 
 * signature: undefined __stdcall16far FUN_1510_0b16(void)
 * body: 1510:0b16-1510:0bb1
 */

undefined4 __stdcall16far FUN_1510_0b16(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 *puVar3;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_a = *(undefined4 *)((int)*param_1 + 0x24);
  local_e = (undefined4 *)0x0;
  local_12 = 0;
  uVar2 = FUN_12d0_0d0a();
  puVar3 = (undefined4 *)FUN_15b8_136e(uVar2,in_DX);
  local_4 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
    (*(code *)*puVar1)(0x15b8,puVar3,local_a,0,&local_e);
    if (local_e != (undefined4 *)0x0) {
      (*(code *)*(undefined2 *)(undefined2 *)*local_e)
                (0x15b8,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10),0x3380,0x1608,&local_12)
      ;
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)();
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar3 + 8);
    (*(code *)*puVar1)();
  }
  return local_12;
}


