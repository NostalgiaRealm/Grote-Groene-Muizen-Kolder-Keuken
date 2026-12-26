
/* ==== FUN_1550_0242 @ 1550:0242 ==== 
 * signature: undefined __stdcall16far FUN_1550_0242(void)
 * body: 1550:0242-1550:028f
 */

void __stdcall16far FUN_1550_0242(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = ((int *)param_1)[1];
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1548_0732(*(undefined4 *)((int)*puVar1 + 4),DAT_1610_29fc);
    *(undefined4 *)((int)*puVar1 + 4) = 0;
    uVar3 = (undefined2)((ulong)*puVar1 >> 0x10);
    iVar2 = (int)*puVar1;
    *(undefined2 *)(iVar2 + 0x12) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0;
  }
  return;
}


