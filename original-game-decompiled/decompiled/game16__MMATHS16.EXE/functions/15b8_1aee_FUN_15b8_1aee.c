
/* ==== FUN_15b8_1aee @ 15b8:1aee ==== 
 * signature: undefined __cdecl16far FUN_15b8_1aee(void)
 * body: 15b8:1aee-15b8:1b47
 */

undefined2 __cdecl16far FUN_15b8_1aee(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  
  if ((*(int *)(param_1 + 0x2a) < 0) ||
     ((*(int *)(param_1 + 0x2a) < 1 && (*(int *)(param_1 + 0x28) == 0)))) {
    iVar1 = FUN_15b8_1a54(param_1,param_2,0x1610);
    if (in_DX != 0 || iVar1 != 0) {
      return 0;
    }
    if (((*(byte *)(param_1 + 0x34) & 2) == 0) &&
       (*(int *)(param_1 + 0x22) != 0 || *(int *)(param_1 + 0x20) != 0)) {
      uVar2 = (*(code *)*(undefined2 *)(param_1 + 0x20))();
      return uVar2;
    }
  }
  return 3;
}


