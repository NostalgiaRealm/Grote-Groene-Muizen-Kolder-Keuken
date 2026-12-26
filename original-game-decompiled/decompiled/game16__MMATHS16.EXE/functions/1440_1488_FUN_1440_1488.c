
/* ==== FUN_1440_1488 @ 1440:1488 ==== 
 * signature: undefined __stdcall16far FUN_1440_1488(void)
 * body: 1440:1488-1440:14fe
 */

void __stdcall16far FUN_1440_1488(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  undefined1 local_a [8];
  
  if (*(char *)((int)*param_2 + 7) == '\0') {
    if (*(long *)((int)*param_2 + 0x22) == 0) {
      uVar1 = FUN_1008_6732(param_1);
      uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      *(undefined2 *)(iVar2 + 0x22) = uVar1;
      *(undefined2 *)(iVar2 + 0x24) = in_DX;
    }
  }
  else {
    FUN_1440_1f82(local_e,unaff_SS,local_a,unaff_SS,param_2,param_3);
  }
  return;
}


