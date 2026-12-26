
/* ==== FUN_1420_05e8 @ 1420:05e8 ==== 
 * signature: undefined __stdcall16far FUN_1420_05e8(void)
 * body: 1420:05e8-1420:06ae
 */

undefined4 * __stdcall16far FUN_1420_05e8(undefined2 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 local_a;
  
  puVar4 = (undefined4 *)FUN_12a0_08f8();
  *(undefined2 *)((int)*puVar4 + 4) = 0;
  uVar3 = (undefined2)((ulong)*puVar4 >> 0x10);
  iVar2 = (int)*puVar4;
  puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x16);
  *(undefined4 *)*(undefined4 *)puVar1 = 0;
  *(undefined2 *)((int)*puVar1 + 0x1e) = 0;
  *(undefined2 *)((int)*puVar1 + 0x20) = param_1;
  *(undefined2 *)((int)*puVar1 + 0x24) = param_1;
  *(undefined2 *)((int)*puVar1 + 0x22) = 1;
  *(undefined4 *)((int)*puVar1 + 0x26) = 0;
  *(undefined4 *)((int)*puVar1 + 0x2e) = 0;
  if (param_3 == 0 && param_2 == 0) {
    local_a = FUN_1040_0460();
  }
  else {
    local_a = CONCAT22(param_3,param_2);
  }
  FUN_1420_0572(local_a,puVar1);
  return puVar4;
}


