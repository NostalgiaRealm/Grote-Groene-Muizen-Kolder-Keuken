
/* ==== FUN_1600_8f30 @ 1600:8f30 ==== 
 * signature: undefined __cdecl16far FUN_1600_8f30(void)
 * body: 1600:8f30-1600:8f8e
 */

void __cdecl16far FUN_1600_8f30(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x52) == 0 && *(int *)(param_1 + 0x50) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),0x2144,
                          0x15c8);
    *(undefined2 *)(param_1 + 0x50) = uVar2;
    *(undefined2 *)(param_1 + 0x52) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),7,0,&stack0x000c);
  return;
}


