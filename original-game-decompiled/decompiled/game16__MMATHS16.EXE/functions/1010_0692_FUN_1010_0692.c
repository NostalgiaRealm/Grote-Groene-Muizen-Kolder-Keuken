
/* ==== FUN_1010_0692 @ 1010:0692 ==== 
 * signature: undefined __stdcall16far FUN_1010_0692(void)
 * body: 1010:0692-1010:0741
 */

undefined2 __stdcall16far FUN_1010_0692(undefined4 *param_1)

{
  undefined2 unaff_SS;
  
  if (param_1 != (undefined4 *)0x0) {
    if (((*(int *)((int)*param_1 + 10) != 0) &&
        (*(int *)((int)*param_1 + 10) != *(int *)&DAT_1610_080c)) &&
       (*(int *)((int)*param_1 + 10) != *(int *)&DAT_1610_080e)) {
      DELETEOBJECT();
    }
    *(undefined2 *)((int)*param_1 + 10) = *(undefined2 *)&DAT_1610_080c;
    if (*(int *)*param_1 != 10) {
      *(undefined2 *)*param_1 = 10;
      if (*(long *)((int)*param_1 + 0xc) != 0) {
        FUN_1130_0c7c(*(undefined4 *)((int)*param_1 + 0xc));
        *(undefined4 *)((int)*param_1 + 0xc) = 0;
      }
      FUN_10c0_0324(0xc,param_1);
    }
  }
  return *(undefined2 *)&DAT_1610_080c;
}


