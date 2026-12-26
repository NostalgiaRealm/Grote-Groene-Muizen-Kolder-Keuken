
/* ==== FUN_1420_0572 @ 1420:0572 ==== 
 * signature: undefined __stdcall16far FUN_1420_0572(void)
 * body: 1420:0572-1420:05e6
 */

void __stdcall16far FUN_1420_0572(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_1120_0c94(&param_1,unaff_SS);
    if (iVar1 == 0) {
      *(undefined2 *)((int)*param_1 + 4) = 0x8000;
      if (-1 < *(int *)((int)*param_1 + 6)) {
        iVar2 = 0;
        iVar1 = 0;
        do {
          *(undefined2 *)(iVar2 + (int)*param_1 + 8) = 0;
          iVar2 = iVar2 + 8;
          iVar1 = iVar1 + 1;
        } while (iVar1 <= *(int *)((int)*param_1 + 6));
      }
      FUN_1080_0e30(*(undefined4 *)((int)*param_2 + 0x2a));
      *(undefined4 *)((int)*param_2 + 0x2a) = param_1;
    }
  }
  return;
}


