
/* ==== FUN_1600_8c2e @ 1600:8c2e ==== 
 * signature: undefined __cdecl16far FUN_1600_8c2e(void)
 * body: 1600:8c2e-1600:8c8c
 */

void __cdecl16far FUN_1600_8c2e(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x46) == 0 && *(int *)(param_1 + 0x44) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                          (undefined2 *)&DAT_1610_2112,0x15c8);
    *(undefined2 *)(param_1 + 0x44) = uVar2;
    *(undefined2 *)(param_1 + 0x46) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),2,0,&stack0x000c);
  return;
}


