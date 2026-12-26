
/* ==== FUN_1440_143a @ 1440:143a ==== 
 * signature: undefined __stdcall16far FUN_1440_143a(void)
 * body: 1440:143a-1440:1486
 */

void __stdcall16far FUN_1440_143a(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if ((*(char *)(iVar1 + 7) != '\0') && (0 < *(long *)(iVar1 + 0x1a))) {
    FUN_1440_1f82(local_a,unaff_SS,&local_6,unaff_SS,param_2,param_3);
    FUN_1440_13e2(local_6,param_1);
    return;
  }
  return;
}


