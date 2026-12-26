
/* ==== FUN_1600_85de @ 1600:85de ==== 
 * signature: undefined __cdecl16far FUN_1600_85de(void)
 * body: 1600:85de-1600:863c
 */

void __cdecl16far FUN_1600_85de(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x2a) == 0 && *(int *)(param_1 + 0x28) == 0) {
    unaff_CS = 0x15c0;
    uVar2 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                          (undefined2 *)&DAT_1610_2098,0x15c8);
    *(undefined2 *)(param_1 + 0x28) = uVar2;
    *(undefined2 *)(param_1 + 0x2a) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),5,0,&stack0x000c);
  return;
}


