
/* ==== FUN_1600_893a @ 1600:893a ==== 
 * signature: undefined __cdecl16far FUN_1600_893a(void)
 * body: 1600:893a-1600:8a09
 */

undefined4 * __cdecl16far
FUN_1600_893a(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  uint uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 0x3a) == 0 && *(int *)(param_1 + 0x38) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                          (undefined2 *)&DAT_1610_20ce,0x15c8);
    *(undefined2 *)(param_1 + 0x38) = uVar2;
    *(undefined2 *)(param_1 + 0x3a) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  uVar5 = (*(code *)*puVar1)(unaff_CS,param_3,param_4,2,0,&local_6);
  uVar4 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
  if (uVar4 != 0) {
    puVar3 = (undefined4 *)FUN_15c0_1358(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
    local_6 = (undefined4 *)CONCAT22(uVar4,puVar3);
    if (uVar4 == 0 && puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined2 *)((int)*param_3 + 0x18);
    (*(code *)*puVar1)(0x15c0,param_3,param_4,2,0,&local_6);
    puVar1 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar1)(0x15c0,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return (undefined4 *)local_6;
}


