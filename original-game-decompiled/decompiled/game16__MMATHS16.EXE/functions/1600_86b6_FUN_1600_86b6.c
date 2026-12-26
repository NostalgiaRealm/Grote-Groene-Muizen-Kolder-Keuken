
/* ==== FUN_1600_86b6 @ 1600:86b6 ==== 
 * signature: undefined __cdecl16far FUN_1600_86b6(void)
 * body: 1600:86b6-1600:8714
 */

void __cdecl16far FUN_1600_86b6(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x2e) == 0 && *(int *)(param_1 + 0x2c) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                          (undefined2 *)&DAT_1610_209e,0x15c8);
    *(undefined2 *)(param_1 + 0x2c) = uVar2;
    *(undefined2 *)(param_1 + 0x2e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),3,0,&stack0x000c);
  return;
}


