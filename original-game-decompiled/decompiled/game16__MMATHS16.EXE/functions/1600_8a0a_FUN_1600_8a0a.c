
/* ==== FUN_1600_8a0a @ 1600:8a0a ==== 
 * signature: undefined __cdecl16far FUN_1600_8a0a(void)
 * body: 1600:8a0a-1600:8a7e
 */

undefined2 __cdecl16far FUN_1600_8a0a(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 local_3;
  
  if (*(int *)(param_1 + 0x3e) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                          (undefined2 *)&DAT_1610_20e0,0x15c8);
    *(undefined2 *)(param_1 + 0x3c) = uVar2;
    *(undefined2 *)(param_1 + 0x3e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  lVar6 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),6,0,
                             &local_3);
  uVar3 = (undefined1)((ulong)lVar6 >> 8);
  if (lVar6 != 0) {
    uVar3 = 0;
    puVar5 = (undefined2 *)&local_3;
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = 0;
    }
    *(undefined1 *)puVar5 = 0;
  }
  return CONCAT11(uVar3,local_3);
}


