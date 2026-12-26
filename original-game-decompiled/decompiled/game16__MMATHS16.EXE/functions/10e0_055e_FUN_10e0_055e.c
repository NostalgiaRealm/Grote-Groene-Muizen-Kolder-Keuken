
/* ==== FUN_10e0_055e @ 10e0:055e ==== 
 * signature: undefined __stdcall16far FUN_10e0_055e(void)
 * body: 10e0:055e-10e0:05d7
 */

void __stdcall16far FUN_10e0_055e(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 local_a;
  
  iVar2 = FUN_10d8_0130();
  local_a = CONCAT22(in_DX,iVar2);
  if (in_DX != 0 || iVar2 != 0) {
    puVar5 = (undefined4 *)FUN_1068_082c();
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)*puVar5;
      uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar3 = (undefined2 *)puVar1;
      *puVar1 = 0x7b4;
      puVar3[1] = 0x10e0;
      *(undefined4 **)(puVar3 + 2) = param_1;
      *(undefined4 *)(puVar3 + 4) = local_a;
      FUN_11d0_0000(*(undefined4 *)((int)*param_1 + 4));
      FUN_10e0_0320(param_1,puVar5);
    }
  }
  return;
}


