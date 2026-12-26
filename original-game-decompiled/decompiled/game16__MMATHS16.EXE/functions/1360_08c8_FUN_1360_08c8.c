
/* ==== FUN_1360_08c8 @ 1360:08c8 ==== 
 * signature: undefined __stdcall16far FUN_1360_08c8(void)
 * body: 1360:08c8-1360:0927
 */

void __stdcall16far FUN_1360_08c8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  uint *puVar3;
  
  puVar3 = unaff_CS;
  if ((param_3 != 0 || param_2 != (int *)0x0) && (*param_2 != 0)) {
    uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    puVar3 = (uint *)&UINT_1610_1740;
    iVar1 = MULDIV(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x1e),
                   *(undefined2 *)((int)DAT_1610_07f2 + 0xe));
    *param_2 = iVar1;
  }
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar1 = MULDIV(puVar3,*(undefined2 *)((int)DAT_1610_07f2 + 0x20),
                   *(undefined2 *)((int)DAT_1610_07f2 + 0x10));
    *param_1 = iVar1;
  }
  return;
}


